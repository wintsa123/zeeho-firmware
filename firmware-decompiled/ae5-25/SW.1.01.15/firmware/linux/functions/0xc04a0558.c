// 功能：功能未能确认；可见对 ___d_drop 的调用。
// 名称：__d_drop
// 地址：0xc04a0558
// 组件：Linux
// 反编译器：Ghidra 12.2

void __d_drop(void)

{
  int iVar1;

  iVar1 = ___d_drop();
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}
