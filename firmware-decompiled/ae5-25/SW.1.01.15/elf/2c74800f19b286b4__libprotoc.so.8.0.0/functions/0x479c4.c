// 功能：实现 SuperClassName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::SuperClassName_abi_cxx11_、strlen、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "::google::protobuf::MessageLite"，根据条件分支处理，读写参数对象字段。
// 名称：SuperClassName[abi:cxx11]
// 地址：0x479c4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::SuperClassName[abi:cxx11](google::protobuf::Descriptor const*)
    */

Descriptor * google::protobuf::compiler::cpp::SuperClassName_abi_cxx11_(Descriptor *param_1)

{
  size_t sVar1;
  int in_r1;
  char *__s;

  if (*(int *)(*(int *)(*(int *)(in_r1 + 8) + 0x44) + 0x28) == 3) {
    __s = "::google::protobuf::MessageLite";
  }
  else {
    __s = "::google::protobuf::Message";
  }
  *(Descriptor **)param_1 = param_1 + 8;
  sVar1 = strlen(__s);
  std::__cxx11::string::_M_construct<char_const*>(param_1,__s,__s + sVar1,0);
  return param_1;
}
