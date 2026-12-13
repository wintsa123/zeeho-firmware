// 功能：功能未能确认；可见释放内存的操作。
// 名称：FUN_00257890
// 地址：0x257890
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257890(void)

{
  int iVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (*(short *)(sdscb + 0x1c) != 0) {
    CsrPmemFree(*(undefined4 *)(sdscb + 0x18));
    iVar1 = sdscb;
    *(undefined4 *)(sdscb + 0x18) = 0;
    *(undefined2 *)(iVar1 + 0x1c) = 0;
    *(undefined2 *)(iVar1 + 0x1e) = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
