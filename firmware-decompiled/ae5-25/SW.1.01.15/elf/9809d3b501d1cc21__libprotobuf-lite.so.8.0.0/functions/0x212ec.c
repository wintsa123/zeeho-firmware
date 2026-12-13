// 功能：将调用转交给 SerializePartialToCodedStream。
// 名称：SerializeToCodedStream
// 地址：0x212ec
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeToCodedStream(google::protobuf::io::CodedOutputStream*)
   const */

void __thiscall
google::protobuf::MessageLite::SerializeToCodedStream(MessageLite *this,CodedOutputStream *param_1)

{
  SerializePartialToCodedStream(this,param_1);
  return;
}
