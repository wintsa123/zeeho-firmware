// 功能：功能未能确认；可见将 0 写入 param_1 偏移 3 处的操作。
// 名称：FUN_0001589c
// 地址：0x1589c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001589c(undefined4 *param_1,undefined4 param_2)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00015dc8_1_00048ddc;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[0xc] = 0;
  FUN_00015b7c(param_1);
  return param_1;
}
