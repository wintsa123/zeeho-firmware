// 功能：功能未能确认；函数体调用了 FUN_41e033ac。
// 名称：vtimes
// 地址：0x41e03424
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int vtimes(vtimes *__current,vtimes *__child)

{
  int iVar1;

  if ((__current != (vtimes *)0x0) && (iVar1 = FUN_41e033ac(__current,0), iVar1 < 0)) {
    return -1;
  }
  iVar1 = 0;
  if (__child != (vtimes *)0x0) {
    iVar1 = FUN_41e033ac(__child,0xffffffff);
    iVar1 = iVar1 >> 0x1f;
  }
  return iVar1;
}
