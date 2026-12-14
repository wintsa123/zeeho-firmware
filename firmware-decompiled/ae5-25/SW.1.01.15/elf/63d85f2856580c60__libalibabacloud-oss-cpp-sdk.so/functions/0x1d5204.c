// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::HttpClient::HttpClient、operator_new、FUN_001d648e、std::__cxx11::string::string、FUN_001a085e，操作全局量 PTR_FUN_001d530c_1_00272284，读写参数对象字段，返回处理结果。
// 名称：FUN_001d5204
// 地址：0x1d5204
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

HttpClient * FUN_001d5204(HttpClient *param_1,string *param_2)

{
  void *pvVar1;

  AlibabaCloud::OSS::HttpClient::HttpClient(param_1);
  *(undefined ***)param_1 = &PTR_FUN_001d530c_1_00272284;
  pvVar1 = operator_new(0x88);
  FUN_001d648e(pvVar1,*(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(param_2 + 0x24));
  *(void **)(param_1 + 0x50) = pvVar1;
  std::__cxx11::string::string((string *)(param_1 + 0x54),param_2);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x30);
  std::__cxx11::string::string((string *)(param_1 + 0x70),param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x4c);
  std::__cxx11::string::string((string *)(param_1 + 0x8c),param_2 + 0x50);
  std::__cxx11::string::string((string *)(param_1 + 0xa4),param_2 + 0x68);
  param_1[0xbc] = *(HttpClient *)(param_2 + 0x80);
  std::__cxx11::string::string((string *)(param_1 + 0xc0),param_2 + 0x84);
  std::__cxx11::string::string((string *)(param_1 + 0xd8),param_2 + 0x9c);
  std::__cxx11::string::string((string *)(param_1 + 0xf0),param_2 + 200);
  FUN_001a085e(param_1 + 0x108,param_2 + 0xb8);
  FUN_001a085e(param_1 + 0x110,param_2 + 0xc0);
  return param_1;
}
