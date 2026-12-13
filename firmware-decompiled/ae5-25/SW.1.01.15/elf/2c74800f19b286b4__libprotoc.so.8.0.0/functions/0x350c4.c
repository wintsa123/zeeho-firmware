// 功能：通过过程链接表转发对 google::protobuf::TextFormat::Print 的调用。
// 名称：Print
// 地址：0x350c4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void google::protobuf::TextFormat::Print(Message *param_1,ZeroCopyOutputStream *param_2)

{
  Print(param_1,param_2);
  return;
}
