// 功能：将调用转交给 WireFormatLite::SkipField。
// 名称：SkipField
// 地址：0x21cb4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::FieldSkipper::SkipField(google::protobuf::io::CodedInputStream*,
   unsigned int) */

void __thiscall
google::protobuf::internal::FieldSkipper::SkipField
          (FieldSkipper *this,CodedInputStream *param_1,uint param_2)

{
  WireFormatLite::SkipField(param_1,param_2);
  return;
}
