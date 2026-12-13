// 功能：通过过程链接表转发对 google::protobuf::MessageLite::SerializeToString 的调用。
// 名称：SerializeToString
// 地址：0x34c10
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::MessageLite::SerializeToString(string *param_1)

{
  SerializeToString(param_1);
  return;
}
