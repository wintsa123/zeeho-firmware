// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d64d0、operator_delete、FUN_001a087e、std::__cxx11::string::~string、AlibabaCloud::OSS::HttpClient::~HttpClient，操作全局量 PTR_FUN_001d530c_1_00272284，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001d530c
// 地址：0x1d530c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

HttpClient * FUN_001d530c(HttpClient *param_1)

{
  void *pvVar1;

  *(undefined ***)param_1 = &PTR_FUN_001d530c_1_00272284;
  if (*(int *)(param_1 + 0x50) != 0) {
    pvVar1 = *(void **)(param_1 + 0x50);
    if (pvVar1 != (void *)0x0) {
      FUN_001d64d0(pvVar1);
      operator_delete(pvVar1);
    }
  }
  FUN_001a087e(param_1 + 0x110);
  FUN_001a087e(param_1 + 0x108);
  std::__cxx11::string::~string((string *)(param_1 + 0xf0));
  std::__cxx11::string::~string((string *)(param_1 + 0xd8));
  std::__cxx11::string::~string((string *)(param_1 + 0xc0));
  std::__cxx11::string::~string((string *)(param_1 + 0xa4));
  std::__cxx11::string::~string((string *)(param_1 + 0x8c));
  std::__cxx11::string::~string((string *)(param_1 + 0x70));
  std::__cxx11::string::~string((string *)(param_1 + 0x54));
  AlibabaCloud::OSS::HttpClient::~HttpClient(param_1);
  return param_1;
}
