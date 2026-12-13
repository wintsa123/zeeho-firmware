// 功能：处理异常消息通知，按分支释放传入消息，或构造并转交给设备管理消息例程。
// 名称：DM_SendBadMessageInd
// 地址：0x260bb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DM_SendBadMessageInd
               (undefined2 param_1,undefined1 param_2,undefined2 param_3,undefined2 *param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = *(int **)(_DAT_00260c3c + 0x260bcc + _DAT_00260c40);
  iVar3 = *piVar5;
  if (**(short **)(_DAT_00260c3c + 0x260bcc + _DAT_00260c44) == -1) {
    if (iVar3 == *piVar5) {
      (*(code *)PTR_CsrPmemFree_0046887c)(param_4);
      return;
    }
  }
  else if (param_4 == (undefined2 *)0x0) {
    if (iVar3 == *piVar5) {
      return;
    }
  }
  else {
    puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar2 = 0x34f;
    iVar4 = *piVar5;
    puVar2[2] = param_1;
    *(undefined1 *)(puVar2 + 3) = param_2;
    uVar1 = *param_4;
    puVar2[5] = param_3;
    *(undefined2 **)(puVar2 + 6) = param_4;
    puVar2[4] = uVar1;
    if (iVar3 == iVar4) {
      (*(code *)PTR_DM_SendMessageAMphandle_0046b730)();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
