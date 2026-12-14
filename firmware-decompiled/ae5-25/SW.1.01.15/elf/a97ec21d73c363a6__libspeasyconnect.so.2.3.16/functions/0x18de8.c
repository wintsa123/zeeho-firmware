// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018db4，操作全局量 PTR_FUN_0001891c_1_0002c978，读写参数对象字段，返回处理结果。
// 名称：FUN_00018de8
// 地址：0x18de8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00018de8(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001891c_1_0002c978;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = std::__cxx11::string::_M_create;
  param_1[5] = std::__cxx11::string::_M_create;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00018db4();
  return param_1;
}
