// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_0001165c
// 地址：0x1165c
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_0001165c(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00011db0_1;
  }
  if (param_1 == 2) {
    return &LAB_00011db4_1;
  }
  if (param_1 == 0) {
    return &LAB_00011dac_1;
  }
  return (undefined1 *)0x0;
}
