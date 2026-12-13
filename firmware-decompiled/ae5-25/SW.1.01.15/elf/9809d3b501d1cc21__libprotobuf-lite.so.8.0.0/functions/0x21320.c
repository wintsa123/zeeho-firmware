// 功能：功能未能确认；可见对 io::CodedOutputStream::CodedOutputStream、SerializePartialToCodedStream 的调用。
// 名称：SerializePartialToZeroCopyStream
// 地址：0x21320
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializePartialToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*)
   const */

undefined4 __thiscall
google::protobuf::MessageLite::SerializePartialToZeroCopyStream
          (MessageLite *this,ZeroCopyOutputStream *param_1)

{
  undefined4 uVar1;
  CodedOutputStream aCStack_24 [24];

  io::CodedOutputStream::CodedOutputStream(aCStack_24,param_1);
  uVar1 = SerializePartialToCodedStream(this,aCStack_24);
  io::CodedOutputStream::~CodedOutputStream(aCStack_24);
  return uVar1;
}
