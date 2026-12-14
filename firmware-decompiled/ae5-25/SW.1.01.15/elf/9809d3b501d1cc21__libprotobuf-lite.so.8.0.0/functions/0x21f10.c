// 功能：实现 WriteFloat：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteFloat、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian32，返回处理结果。
// 名称：WriteFloat
// 地址：0x21f10
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteFloat(int, float,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteFloat
               (int param_1,float param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 5);
  io::CodedOutputStream::WriteLittleEndian32(param_3,(uint)param_2);
  return;
}
