// 功能：实现 WriteFixed32：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteFixed32、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian32，返回处理结果。
// 名称：WriteFixed32
// 地址：0x21e88
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteFixed32(int, unsigned int,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteFixed32
               (int param_1,uint param_2,CodedOutputStream *param_3)

{
  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 5);
  io::CodedOutputStream::WriteLittleEndian32(param_3,param_2);
  return;
}
