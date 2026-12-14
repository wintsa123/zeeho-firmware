// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::~string、vector、FUN_001c32e8，操作全局量 PTR_FUN_001ce93c_1_00271ee4，读写参数对象字段，返回处理结果。
// 名称：FUN_001ce93c
// 地址：0x1ce93c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001ce93c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_001ce93c_1_00271ee4;
  std::__cxx11::string::~string((string *)(param_1 + 0x1f));
  std::__cxx11::string::~string((string *)(param_1 + 0x19));
  std::__cxx11::string::~string((string *)(param_1 + 0x13));
  std::__cxx11::string::~string((string *)(param_1 + 0xc));
  std::__cxx11::string::~string((string *)(param_1 + 5));
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(param_1 + 2));
  FUN_001c32e8(param_1);
  return param_1;
}
