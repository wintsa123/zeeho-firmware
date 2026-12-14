// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_00019e10、FUN_00019150，操作全局量 PTR_FUN_00019808_1_0002c918，读写参数对象字段，返回处理结果。
// 名称：FUN_00019178
// 地址：0x19178
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019178(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019808_1_0002c918;
  FUN_00019e10(param_1 + 1);
  param_1[0x19] = __aeabi_atexit;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  FUN_00019150(param_1);
  return param_1;
}
