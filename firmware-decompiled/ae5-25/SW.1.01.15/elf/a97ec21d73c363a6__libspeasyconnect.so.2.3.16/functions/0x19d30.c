// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019cfa，操作全局量 PTR_FUN_00019c2c_1_0002cb90，读写参数对象字段，返回处理结果。
// 名称：FUN_00019d30
// 地址：0x19d30
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00019d30(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00019c2c_1_0002cb90;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = std::__cxx11::string::_M_create;
  param_1[5] = std::__cxx11::string::_M_create;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00019cfa();
  return param_1;
}
