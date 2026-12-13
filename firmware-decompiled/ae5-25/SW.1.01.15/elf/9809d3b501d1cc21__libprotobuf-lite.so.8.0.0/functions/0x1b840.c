// 功能：通过过程链接表转发对 google::protobuf::MessageLite::SerializePartialToCodedStream 的调用。
// 名称：SerializePartialToCodedStream
// 地址：0x1b840
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::MessageLite::SerializePartialToCodedStream
          (MessageLite *this,CodedOutputStream *param_1)

{
  SerializePartialToCodedStream(this,param_1);
  return;
}
