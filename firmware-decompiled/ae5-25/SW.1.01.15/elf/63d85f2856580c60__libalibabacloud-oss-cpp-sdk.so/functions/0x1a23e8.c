// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a20e6、_Sp_counted_base，操作全局量 PTR_FUN_001a23e8_1_00271ce8，读写参数对象字段。
// 名称：FUN_001a23e8
// 地址：0x1a23e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *
FUN_001a23e8(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a23e8_1_00271ce8;
  FUN_001a20e6(param_1 + 0xc);
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base(param_1);
  return param_1;
}
