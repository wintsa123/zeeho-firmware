// 功能：实现 WriteDouble：设置、写入或发送数据；调用 google::protobuf::internal::WireFormatLite::WriteDouble、io::CodedOutputStream::WriteVarint32、io::CodedOutputStream::WriteLittleEndian64，返回处理结果。
// 名称：WriteDouble
// 地址：0x21f30
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteDouble(int, double,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteDouble
               (int param_1,double param_2,CodedOutputStream *param_3)

{
  undefined4 extraout_r1;

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 1);
  io::CodedOutputStream::WriteLittleEndian64(CONCAT44(extraout_r1,param_3));
  return;
}
