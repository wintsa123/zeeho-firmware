// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001785c，操作全局量 PTR_FUN_00015bac_1_0002c610，读写参数对象字段，返回处理结果。
// 名称：FUN_00017884
// 地址：0x17884
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_00017884(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00015bac_1_0002c610;
  param_1[1] = std::__cxx11::string::_M_create;
  param_1[3] = std::__cxx11::string::_M_create;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_0001785c();
  return param_1;
}
