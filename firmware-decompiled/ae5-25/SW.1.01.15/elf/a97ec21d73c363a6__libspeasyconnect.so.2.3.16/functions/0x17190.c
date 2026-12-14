// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_00017168，操作全局量 PTR_FUN_00015dec_1_0002c570，读写参数对象字段，返回处理结果。
// 名称：FUN_00017190
// 地址：0x17190
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017190(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015dec_1_0002c570;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = __aeabi_atexit;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00017168();
  return param_1;
}
