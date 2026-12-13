// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// 名称：CsrBtCmL2caRegisterCfmHandler
// 地址：0x1acc08
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caRegisterCfmHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;

  iVar2 = __stack_chk_guard;
  iVar5 = *param_1;
  iVar6 = *(int *)(iVar5 + 0xc);
  iVar4 = param_1[0x5c];
  uVar7 = *(undefined2 *)(iVar5 + 4);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  iVar5 = param_1[0x69];
  if (iVar6 == 0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar3[1] = uVar7;
    uVar7 = 0xc;
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    puVar3[1] = uVar7;
    uVar7 = 6;
  }
  puVar3[2] = uVar1;
  puVar3[3] = (short)iVar6;
  puVar3[5] = (short)iVar5;
  *puVar3 = 0x8200;
  puVar3[4] = uVar7;
  CsrSchedMessagePut((short)iVar4,0x104,puVar3);
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                        "CsrBtCmL2caRegisterCfmHandler",0x56);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  BtCmServiceManagerLocalQueueHandler(param_1);
  return;
}
