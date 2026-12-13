// 功能：功能未能确认；可见对 CsrCmnListSearch 的调用。
// 名称：FUN_002d14d8
// 地址：0x2d14d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d14d8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((((*(int *)(param_1 + 8) != *(int *)(param_2 + 0x20)) && (*(char *)(param_2 + 0x24) != '\0'))
      && (iVar2 = CsrCmnListSearch(param_1 + 0x14,CsrBtGattSubscribeInstFindId,param_2), iVar2 != 0)
      ) && (*(char *)(iVar2 + 0x18) == '\0')) {
    *(undefined1 *)(param_2 + 0x24) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
