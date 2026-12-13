// 功能：功能未能确认；函数体调用了 FUN_0001203c。
// 名称：FUN_00011ef0
// 地址：0x11ef0
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00011ef0(undefined4 *param_1)

{
  FUN_0001203c(param_1);
  *param_1 = &DAT_00048b08;
  param_1[5] = &DAT_0001f6b4;
  param_1[6] = 0xeb0;
  param_1[7] = 0x3f666666;
  return param_1;
}
