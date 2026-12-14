// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00191a1e
// 地址：0x191a1e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00191a1e(int param_1,map *param_2)

{
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::operator=((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               *)(param_1 + 0x24),param_2);
  return;
}
