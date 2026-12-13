// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：opp_connect
// 地址：0x146288
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void opp_connect(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;

  iVar3 = __stack_chk_guard;
  if (gOppPinst == (undefined2 *)0x0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar5 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"oppc not init");
      uVar5 = 0;
    }
    goto LAB_001462ca;
  }
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 2)) {
    if (1 < *(byte *)(gOppPinst + 0x815)) goto LAB_001462c2;
LAB_0014631a:
    *(undefined1 *)(gOppPinst + 0x815) = 2;
    puVar6 = (undefined2 *)CsrPmemAlloc(0x30);
    puVar2 = gOppPinst;
    *puVar6 = 0;
    uVar1 = *puVar2;
    puVar6[2] = 8000;
    puVar6[1] = uVar1;
    *(undefined4 *)(puVar6 + 4) = param_1;
    *(undefined4 *)(puVar6 + 6) = param_2;
    *(undefined4 *)(puVar6 + 10) = 0;
    *(undefined4 *)(puVar6 + 8) = 0;
    puVar6[0xc] = 0;
    *(undefined4 *)(puVar6 + 0xe) = 0;
    puVar6[0x10] = 0;
    *(undefined4 *)(puVar6 + 0x12) = 0;
    *(undefined4 *)(puVar6 + 0x14) = 0;
    puVar6[0x16] = 0;
    *(undefined1 *)(puVar6 + 0x17) = *(undefined1 *)(puVar2 + 0x818);
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar6);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","opp_connect");
    if (*(byte *)(gOppPinst + 0x815) < 2) goto LAB_0014631a;
LAB_001462c2:
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"oppc is connecting or connected");
      uVar5 = 1;
      goto LAB_001462ca;
    }
  }
  uVar5 = 1;
LAB_001462ca:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
