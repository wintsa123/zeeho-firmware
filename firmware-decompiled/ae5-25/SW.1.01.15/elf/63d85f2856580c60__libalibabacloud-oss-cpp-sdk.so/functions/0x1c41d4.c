// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b861c、FUN_001ba8e8、std::__cxx11::string::~string，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001c41d4
// 地址：0x1c41d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined1
FUN_001c41d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,string *param_5)

{
  string asStack_24 [27];
  undefined1 local_9;

  local_9 = FUN_001b861c(param_1 + 8,param_2,param_3,param_4,*(undefined1 *)(param_1 + 4));
  if (param_5 != (string *)0x0) {
    FUN_001ba8e8(asStack_24,param_1 + 8);
    std::__cxx11::string::operator=(param_5,asStack_24);
    std::__cxx11::string::~string(asStack_24);
  }
  return local_9;
}
