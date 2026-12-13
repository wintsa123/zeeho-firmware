// 功能：调用 CsrBtCmRfcModeChangeIndMsgSend 发送指示消息。
// 名称：FUN_0019e178
// 地址：0x19e178
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019e178(int param_1,int param_2,int param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;

  uVar5 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x78) = 0;
  iVar1 = __stack_chk_guard;
  switch(uVar5) {
  case 1:
    FUN_0019d8bc(param_1,*(undefined1 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 8),
                 *(undefined4 *)(param_3 + 0xc),param_2,param_4,param_5);
    break;
  default:
    CsrBtCmDmLocalQueueHandler();
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
      __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                          "csrBtCmDmModeChangeEventErrorLinkPolicyHandler",0x1fa);
    }
    BtCmServiceManagerLocalQueueHandler(param_1);
    break;
  case 3:
    FUN_0019da6c(param_1);
    break;
  case 4:
    CsrBtCmDmLocalQueueHandler();
    if (param_2 != 0) goto LAB_0019e1c6;
    goto LAB_0019e1e0;
  case 5:
    FUN_0019d804(param_1,*(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),param_4,
                 param_5);
  }
  if (param_2 == 0) {
LAB_0019e1e0:
    puVar7 = (undefined4 *)(param_3 + 8);
    uVar2 = CsrBtCmDmReturnRequestedMode(param_1,*puVar7,*(undefined4 *)(param_3 + 0xc));
    for (piVar6 = *(int **)(param_1 + 0x5d8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar3 = piVar6[3];
      if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x24) == 0xc)) &&
          (iVar3 = CsrBtBdAddrEq(puVar7,iVar3 + 0x10), iVar3 != 0)) &&
         (iVar3 = piVar6[3], *(byte *)(iVar3 + 0x29) == uVar2)) {
        CsrBtCmRfcModeChangeIndMsgSend
                  (iVar3,*(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),param_4,
                   param_5);
        *(undefined1 *)(iVar3 + 0x28) = *(undefined1 *)(param_3 + 0x10);
      }
    }
    for (piVar6 = *(int **)(param_1 + 0x5f8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      iVar3 = piVar6[3];
      if (((iVar3 != 0) && (*(int *)(iVar3 + 4) == 0x19)) &&
         ((iVar3 = CsrBtBdAddrEq(puVar7,iVar3 + 0x38), iVar3 != 0 &&
          (iVar3 = piVar6[3], *(byte *)(iVar3 + 0x4d) == uVar2)))) {
        CsrBtCmL2caModeChangeIndMsgSend
                  (iVar3,*(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),param_4,
                   param_5);
        *(undefined1 *)(iVar3 + 0x4c) = *(undefined1 *)(param_3 + 0x10);
      }
    }
    iVar3 = param_1 + 0x638;
    do {
      if (((*(int *)(iVar3 + -0xc) == 0x25) &&
          (iVar4 = CsrBtBdAddrEq(puVar7,iVar3 + -8), iVar4 != 0)) && (*(byte *)(iVar3 + 3) == uVar2)
         ) {
        FUN_0019db54(*(undefined2 *)(param_1 + 0x7ba),iVar3,*(undefined2 *)(param_3 + 0x12),
                     *(undefined1 *)(param_3 + 0x10),param_4,param_5);
        *(undefined1 *)(iVar3 + 2) = *(undefined1 *)(param_3 + 0x10);
      }
      iVar3 = iVar3 + 0x30;
    } while (iVar3 != param_1 + 0x7b8);
  }
LAB_0019e1c6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
