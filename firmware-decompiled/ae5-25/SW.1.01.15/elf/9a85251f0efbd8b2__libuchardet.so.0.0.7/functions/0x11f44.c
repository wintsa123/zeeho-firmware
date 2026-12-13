// 功能：功能未能确认；函数体调用了 FUN_0001203c。
// 名称：FUN_00011f44
// 地址：0x11f44
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011f44(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048afc;
  param_1[5] = &DAT_00019054;
  param_1[6] = 0x1500;
  param_1[7] = 0x3f400000;
  return param_1;
}
