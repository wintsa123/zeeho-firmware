// 功能：功能未能确认；检查条件 param_1 == 1。
// 名称：FUN_00013de0
// 地址：0x13de0
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_00013de0(int param_1)

{
  if (param_1 == 1) {
    return &LAB_00014534_1;
  }
  if (param_1 == 2) {
    return &LAB_00014538_1;
  }
  if (param_1 == 0) {
    return &LAB_00014530_1;
  }
  return (undefined1 *)0x0;
}
