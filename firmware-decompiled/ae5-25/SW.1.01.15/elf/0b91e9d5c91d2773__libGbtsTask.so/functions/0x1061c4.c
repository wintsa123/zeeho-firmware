// 功能：实现 CsrBtPanAppHandlePanPrim：解析输入并执行相应处理流程；调用 block、ap_is_log_enable、get_log_level、__android_log_print、gap_get_local_address，使用字符串 "BSL_ACTIVATE_CFM"，并访问全局量 LAB_000dff8c，按多分支选择处理路径。
// 名称：CsrBtPanAppHandlePanPrim
// 地址：0x1061c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00106010) */

void CsrBtPanAppHandlePanPrim(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined2 *puVar11;
  undefined4 uStack_38;
  undefined2 uStack_34;
  char *pcStack_2c;
  char *pcStack_24;
  uint uStack_20;

  pcVar9 = __stack_chk_guard;
  puVar11 = *(undefined2 **)(param_1 + 0x14);
  switch(*puVar11) {
  case 0x8000:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      if (pcVar9 == __stack_chk_guard) {
        pcVar8 = "BSL_ACTIVATE_CFM";
        pcVar9 = __stack_chk_guard;
LAB_000dff8c:
        __android_log_print(4,&DAT_002fd634,pcVar8,pcVar9);
        return;
      }
      goto LAB_001062da;
    }
    break;
  case 0x8001:
    pcStack_2c = __stack_chk_guard;
    uVar7 = gap_get_local_address();
    *(undefined1 *)(panAppInstData + 0x23) = 0;
    if (*(undefined4 **)(puVar11 + 8) == &DAT_00150000) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        uVar4 = puVar11[5];
        iVar6 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar6 + 0x3c),0x14,"%04X%02X%06X",(uint)uVar4,(uint)*(byte *)(puVar11 + 4)
                 ,*(undefined4 *)(puVar11 + 2));
        __android_log_print(4,&DAT_002fd634,"bsl connected %s id=0x%X",(char *)(iVar6 + 0x3c),
                            puVar11[1]);
      }
      iVar6 = panAppInstData;
      uVar2 = puVar11[1];
      *(undefined1 *)(panAppInstData + 0x22) = 1;
      *(undefined2 *)(iVar6 + 0x20) = uVar2;
      CsrBtBdAddrToEtherAddr(&uStack_38,uVar7);
      iVar6 = panAppInstData;
      bnep_local_addr._0_4_ = uStack_38;
      bnep_local_addr._4_2_ = uStack_34;
      CsrBtConvBdAddr2EtherBig(&uStack_38,uVar7);
      iVar5 = panAppInstData;
      *(undefined4 *)(iVar6 + 0x26) = uStack_38;
      *(undefined2 *)(iVar6 + 0x2a) = uStack_34;
      CsrBtConvBdAddr2EtherBig(&uStack_38,iVar5 + 0x18);
      iVar6 = panAppInstData;
      *(undefined4 *)(iVar5 + 0x2c) = uStack_38;
      *(undefined2 *)(iVar5 + 0x30) = uStack_34;
      if (*(char *)(iVar6 + 0x32) == '\0') {
        start_tun("bt-pan",iVar6 + 0x26);
      }
      else {
        start_tun(iVar6 + 0x32,iVar6 + 0x26);
      }
      if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
        update_local_ip();
      }
      ap_send_pan_status(puVar11 + 2,0,puVar11[6],"bt-pan");
      if (pcStack_2c == __stack_chk_guard) {
        uVar2 = puVar11[7];
        uVar3 = puVar11[6];
        pcStack_24 = __stack_chk_guard;
        if (0 < DAT_0047a7a4) {
          iVar6 = 0;
          puVar10 = arry_app_callback;
          do {
            if (*(code **)(puVar10 + 0x174) == (code *)0x0) {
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
            iVar6 = iVar6 + 1;
            (**(code **)(puVar10 + 0x174))(puVar11 + 2,uVar3,uVar2);
            puVar10 = puVar10 + 0x1d4;
          } while (iVar6 < DAT_0047a7a4);
        }
        if (pcStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    else {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"bsl connect failed: result:0x%X",puVar11[8]);
      }
      ap_send_pan_status(panAppInstData + 0x18,1,1,"bt-pan");
      if (pcStack_2c == __stack_chk_guard) {
        ap_send_pan_disconnect(panAppInstData + 0x18);
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  case 0x8002:
    iVar6 = *(int *)(param_1 + 0x14);
    handleBslDataInd(iVar6);
    if (pcVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrPmemFree(*(undefined4 *)(iVar6 + 0x14));
    return;
  case 0x8003:
    *(undefined1 *)(param_1 + 0x22) = 0;
    bslDisconnectHandler();
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      if (pcVar9 == __stack_chk_guard) {
        pcVar8 = "bsl disconnected";
        pcVar9 = __stack_chk_guard;
        goto LAB_000dff8c;
      }
      goto LAB_001062da;
    }
    break;
  case 0x8004:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      uStack_20 = (uint)*(byte *)((int)puVar11 + 5);
      __android_log_print(4,&DAT_002fd634,"%s status:0x%X","handleBslStatusInd");
    }
    if (pcVar9 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  default:
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"####### default in bsl prim handler 0x%04x,",*puVar11);
    }
    if (pcVar9 == __stack_chk_guard) {
      CsrBtBslFreeUpstreamMessageContents(0x112,*(undefined4 *)(param_1 + 0x14));
      return;
    }
    goto LAB_001062da;
  case 0x8009:
    iVar6 = ap_is_log_enable(*(undefined4 *)(param_1 + 0x14));
    if ((iVar6 == 0) || (iVar6 = get_log_level(), iVar6 < 2)) {
      if (pcVar9 == __stack_chk_guard) {
        return;
      }
    }
    else if (pcVar9 == __stack_chk_guard) {
      pcVar8 = "%s";
      pcVar9 = "handleBslDataCfm";
      goto LAB_000dff8c;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (pcVar9 == __stack_chk_guard) {
    return;
  }
LAB_001062da:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
