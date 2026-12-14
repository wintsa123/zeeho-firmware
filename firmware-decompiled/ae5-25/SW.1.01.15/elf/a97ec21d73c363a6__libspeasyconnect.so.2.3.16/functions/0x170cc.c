// 功能：内部函数：初始化全局对象并登记析构回调；调用 FUN_000170a4，操作全局量 PTR_FUN_00015e1c_1_0002c4d0，读写参数对象字段，返回处理结果。
// 名称：FUN_000170cc
// 地址：0x170cc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000170cc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015e1c_1_0002c4d0;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = __aeabi_atexit;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_000170a4();
  return param_1;
}
