// 功能：功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian64 的调用。
// 名称：WriteSFixed64
// 地址：0x21eec
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteSFixed64(int, long long,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteSFixed64
               (int param_1,longlong param_2,CodedOutputStream *param_3)

{
  undefined4 extraout_r1;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 1);
  io::CodedOutputStream::WriteLittleEndian64(CONCAT44(extraout_r1,param_3));
  return;
}
