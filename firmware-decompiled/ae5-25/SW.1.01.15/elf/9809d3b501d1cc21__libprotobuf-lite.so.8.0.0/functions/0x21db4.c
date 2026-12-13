// 功能：功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64 的调用。
// 名称：WriteInt32
// 地址：0x21db4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteInt32(int, int,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteInt32
               (int param_1,int param_2,CodedOutputStream *param_3)

{
  undefined4 extraout_r1;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  if (param_2 < 0) {
    io::CodedOutputStream::WriteVarint64(CONCAT44(extraout_r1,param_3));
    return;
  }
  io::CodedOutputStream::WriteVarint32(param_3,param_2);
  return;
}
