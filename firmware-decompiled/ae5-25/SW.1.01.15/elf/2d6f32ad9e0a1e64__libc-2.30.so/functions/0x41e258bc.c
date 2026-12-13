// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41e258bc
// 地址：0x41e258bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e258bc(void)

{
  undefined *__ptr;
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr = *(undefined **)((undefined *)0x4c + iVar1);
  if (__ptr != (undefined *)0x0) {
    FUN_41e26000();
    FUN_41e1f4b0();
    FUN_41e254c4();
    free(*(void **)(__ptr + 0x98));
    free(*(void **)(__ptr + 0x9c));
    free(*(void **)(__ptr + 0xb8));
    free(*(void **)(__ptr + 0xa8));
    free(*(void **)(__ptr + 0xac));
    free(*(void **)(__ptr + 0xb0));
    free(*(void **)(__ptr + 0x90));
    if (__ptr != &DAT_41e641c4) {
      free(__ptr);
    }
    *(undefined4 *)((undefined *)0x4c + iVar1) = 0;
  }
  return;
}
