// 功能：功能未能确认；可见分配内存的操作。
// 名称：FUN_00162288
// 地址：0x162288
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00162288(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = CsrPmemAlloc(0xf8);
  *(undefined2 *)(iVar3 + 0xf0) = 0;
  iVar4 = 0;
  do {
    *(undefined2 *)(iVar3 + iVar4) = 0;
    iVar2 = __stack_chk_guard;
    iVar4 = iVar4 + 0x18;
  } while (iVar4 != 0xf0);
  *(undefined4 *)(iVar3 + 0xf4) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
