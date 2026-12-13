// 功能：功能未能确认；函数体调用了 FUN_0001203c。
// 名称：FUN_00011f94
// 地址：0x11f94
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011f94(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048af0;
  param_1[5] = &DAT_00016e34;
  param_1[6] = 0x1110;
  param_1[7] = 0x40400000;
  return param_1;
}
