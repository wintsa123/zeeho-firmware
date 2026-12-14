// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a3acc、_Sp_counted_base，操作全局量 PTR_FUN_001a4144_1_00271d1c，读写参数对象字段。
// 名称：FUN_001a4144
// 地址：0x1a4144
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a4144(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a4144_1_00271d1c;
  FUN_001a3acc(param_1 + 0xc);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
