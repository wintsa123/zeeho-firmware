// 功能：实现 WriteEnum：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteEnum、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteVarint64，根据条件分支处理，返回处理结果。
// 名称：WriteEnum
// 地址：0x21f70
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteEnum(int, int,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteEnum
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
