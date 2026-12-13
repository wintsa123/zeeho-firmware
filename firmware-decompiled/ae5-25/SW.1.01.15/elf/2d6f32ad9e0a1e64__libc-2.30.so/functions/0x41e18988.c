// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_41e18988
// 地址：0x41e18988
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e18988(int param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar3 = *(undefined4 *)((undefined *)0x8 + iVar2);
  __ptr = *(void **)(param_1 + 0xc);
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  *(undefined4 *)((undefined *)0x8 + iVar2) = uVar3;
  return;
}
