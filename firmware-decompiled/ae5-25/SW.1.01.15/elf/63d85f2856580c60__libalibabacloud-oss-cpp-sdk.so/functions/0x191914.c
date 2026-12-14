// 功能：内部函数：作为内部辅助例程执行数据处理；调用 map、shared_ptr、std::__cxx11::string::~string，操作全局量 DAT_00271ca8，读写参数对象字段，返回处理结果。
// 名称：FUN_00191914
// 地址：0x191914
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00191914(undefined4 *param_1)

{
  *param_1 = &DAT_00271ca8;
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *)(param_1 + 9));
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)(param_1 + 7));
  std::__cxx11::string::~string((string *)(param_1 + 1));
  return param_1;
}
