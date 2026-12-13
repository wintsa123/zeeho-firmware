// 功能：功能未能确认；函数体调用了 FUN_0001394c、FUN_000127e8。
// 名称：FUN_00015984
// 地址：0x15984
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00015984(undefined4 *param_1)

{
  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_000128b4_1_00048bc8;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_000127e8(param_1);
  return param_1;
}
