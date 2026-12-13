// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：FUN_0001fe78
// 地址：0x1fe78
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001fe78(void)

{
  void *__ptr;
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(undefined4 **)(iVar1 + 0x30);
  __ptr = (void *)puVar2[7];
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  *(undefined4 *)(iVar1 + 0x30) = *puVar2;
  return;
}
