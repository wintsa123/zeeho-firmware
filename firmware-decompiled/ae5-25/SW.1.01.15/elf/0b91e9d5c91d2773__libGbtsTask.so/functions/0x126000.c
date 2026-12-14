// 功能：实现 hfp_disconnect：清理、释放相关资源或注销对象；调用 __clear_cache、ap_is_log_enable、get_log_level、__android_log_print、ap_send_hf_disconnected，使用字符串 "hf stack not start"，并访问全局量 LAB_00124570_1，根据条件分支处理。
// 名称：hfp_disconnect
// 地址：0x126000
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_disconnect(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_40 [3];
  int *local_34;
  undefined1 *local_30;
  int local_2c [2];

  local_2c[0] = __stack_chk_guard;
  local_40[1] = 0xc004f8df;
  local_40[2] = 0xf004f8df;
  local_34 = local_40;
  local_30 = &LAB_00124570_1;
  __clear_cache(local_40 + 1,local_2c);
  local_40[0] = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
LAB_0012621c:
    ap_send_hf_disconnected(param_1);
    uVar4 = 0;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      if (param_1 == (uint *)0x0) {
        iVar2 = __tls_get_addr(&PTR_0046c7b8);
        builtin_strncpy((char *)(iVar2 + 0xa0),"null",4);
        *(undefined1 *)(iVar2 + 0xa4) = 0;
      }
      else {
        uVar1 = *(ushort *)((int)param_1 + 6);
        iVar2 = __tls_get_addr(&PTR_0046c7b8);
        snprintf((char *)(iVar2 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                 *param_1);
      }
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      __android_log_print(4,&DAT_002fd634,0x2ffb38,"hfp_disconnect",iVar2 + 0xa0);
    }
    if (DAT_0047da4c != 0) {
      CsrSchedTimerCancel(DAT_0047da4c,0);
      DAT_0047da4c = 0;
    }
    if (*(char *)(local_40[0] + 0xf4a) == '\0') {
      if (param_1 != (uint *)0x0) goto LAB_0012606c;
      uVar3 = (uint)*(byte *)(local_40[0] + 0xb16);
      iVar8 = uVar3 * 4;
      iVar2 = uVar3 * 0x40;
      if (*(char *)(local_40[0] + uVar3 * 0x3b0 + 0x24) == '\0') {
        iVar2 = ap_is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
          uVar4 = 0;
        }
        else {
          __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_disconnect");
          uVar4 = 0;
        }
        goto LAB_001260ec;
      }
    }
    else {
      if ((param_1 == (uint *)0x0) || (iVar2 = CsrBtBdAddrEq(param_1,&DAT_0047da50), iVar2 != 0)) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s cancel pending connection","hfp_disconnect");
        }
        *(undefined1 *)(local_40[0] + 0xf4a) = 0;
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar5 = 5;
        uVar4 = DAT_0047da54;
        *(undefined4 *)(puVar5 + 2) = DAT_0047da50;
        *(undefined4 *)(puVar5 + 4) = uVar4;
        CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
        uVar4 = 1;
        goto LAB_001260ec;
      }
LAB_0012606c:
      uVar3 = hfp_get_connection(param_1);
      if (uVar3 == 0xff) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          uVar1 = *(ushort *)((int)param_1 + 6);
          iVar2 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar2 + 0xa0),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
                   *param_1);
          __android_log_print(6,&DAT_002fd634,"%s %s not connected","hfp_disconnect",
                              (char *)(iVar2 + 0xa0));
        }
        goto LAB_0012621c;
      }
      iVar8 = uVar3 << 2;
      iVar2 = uVar3 << 6;
    }
    iVar7 = ((iVar2 - iVar8) - uVar3) * 0x10;
    iVar6 = local_40[0] + iVar7;
    if (*(int *)(iVar6 + 0x250) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(iVar6 + 0x250),0);
      *(undefined4 *)(iVar7 + local_40[0] + 0x250) = 0;
    }
    uVar4 = CsrSchedTimerSet(15000000,(uint)(local_40 + 1) | 1,uVar3 & 0xffff,0);
    iVar2 = ((iVar2 - iVar8) - uVar3) * 0x10;
    *(undefined4 *)(local_40[0] + iVar2 + 0x250) = uVar4;
    puVar5 = (undefined2 *)CsrPmemAlloc(8);
    *puVar5 = 6;
    *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar2 + local_40[0] + 0x2c);
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
    uVar4 = 1;
  }
LAB_001260ec:
  if (local_2c[0] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
