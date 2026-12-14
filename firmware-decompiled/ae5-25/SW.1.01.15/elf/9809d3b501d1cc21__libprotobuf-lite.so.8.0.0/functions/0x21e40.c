// 功能：实现 WriteSInt32：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteSInt32、io::CodedOutputStream::WriteVarint32，返回处理结果。
// 名称：WriteSInt32
// 地址：0x21e40
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteSInt32(int, int,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteSInt32
               (int param_1,int param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3);
  io::CodedOutputStream::WriteVarint32(param_3,param_2 >> 0x1f ^ param_2 << 1);
  return;
}
