// 功能：处理 BslConnectInd。
// 名称：handleBslConnectInd
// 地址：0x1070fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleBslConnectInd(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined4 local_38;
  undefined2 local_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar5 = gap_get_local_address();
  *(undefined1 *)(panAppInstData + 0x23) = 0;
  if (*(undefined4 **)(param_1 + 0x10) == &DAT_00150000) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      uVar4 = *(ushort *)(param_1 + 10);
      iVar6 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar6 + 0x3c),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(param_1 + 8),
               *(uint *)(param_1 + 4));
      __android_log_print(4,&DAT_002fd634,"bsl connected %s id=0x%X",(char *)(iVar6 + 0x3c),
                          *(undefined2 *)(param_1 + 2));
    }
    iVar6 = panAppInstData;
    uVar2 = *(undefined2 *)(param_1 + 2);
    *(undefined1 *)(panAppInstData + 0x22) = 1;
    *(undefined2 *)(iVar6 + 0x20) = uVar2;
    CsrBtBdAddrToEtherAddr(&local_38,uVar5);
    iVar6 = panAppInstData;
    bnep_local_addr._0_4_ = local_38;
    bnep_local_addr._4_2_ = local_34;
    CsrBtConvBdAddr2EtherBig(&local_38,uVar5);
    iVar8 = panAppInstData;
    *(undefined4 *)(iVar6 + 0x26) = local_38;
    *(undefined2 *)(iVar6 + 0x2a) = local_34;
    CsrBtConvBdAddr2EtherBig(&local_38,iVar8 + 0x18);
    iVar6 = panAppInstData;
    *(undefined4 *)(iVar8 + 0x2c) = local_38;
    *(undefined2 *)(iVar8 + 0x30) = local_34;
    if (*(char *)(iVar6 + 0x32) == '\0') {
      start_tun("bt-pan",iVar6 + 0x26);
    }
    else {
      start_tun(iVar6 + 0x32,iVar6 + 0x26);
    }
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      update_local_ip();
    }
    ap_send_pan_status(param_1 + 4,0,*(undefined2 *)(param_1 + 0xc),"bt-pan");
    iVar6 = __stack_chk_guard;
    if (local_2c == __stack_chk_guard) {
      uVar2 = *(undefined2 *)(param_1 + 0xe);
      uVar3 = *(undefined2 *)(param_1 + 0xc);
      if (0 < DAT_0047a7a4) {
        iVar8 = 0;
        puVar7 = arry_app_callback;
        do {
          if (*(code **)(puVar7 + 0x174) == (code *)0x0) {
            iVar6 = ap_is_log_enable();
            if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 1)) {
              uRam00000000 = 0;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xf4090);
              (*pcVar1)();
            }
            __android_log_print(6,&DAT_002fd634,0x2fef10,0x2fec2c);
            uRam00000000 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xf40b4);
            (*pcVar1)();
          }
          iVar8 = iVar8 + 1;
          (**(code **)(puVar7 + 0x174))(param_1 + 4,uVar3,uVar2);
          puVar7 = puVar7 + 0x1d4;
        } while (iVar8 < DAT_0047a7a4);
      }
      if (iVar6 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"bsl connect failed: result:0x%X",
                          *(undefined2 *)(param_1 + 0x10));
    }
    ap_send_pan_status(panAppInstData + 0x18,1,1,"bt-pan");
    if (local_2c == __stack_chk_guard) {
      ap_send_pan_disconnect(panAppInstData + 0x18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
