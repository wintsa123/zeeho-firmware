// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0001442c
// 地址：0x1442c
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001442c(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00014b80_1;
  }
  if (param_1 == 2) {
    return &LAB_00014b84_1;
  }
  if (param_1 == 0) {
    return &LAB_00014b7c_1;
  }
  return (undefined1 *)0x0;
}
