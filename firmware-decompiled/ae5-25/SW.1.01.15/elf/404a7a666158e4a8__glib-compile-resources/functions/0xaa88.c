// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0000aa88
// 地址：0xaa88
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000aa88(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = FUN_0000a440(0xffffffff);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
