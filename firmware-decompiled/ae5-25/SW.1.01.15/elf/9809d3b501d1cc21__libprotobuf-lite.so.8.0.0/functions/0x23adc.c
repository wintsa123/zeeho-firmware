// 功能：实现 Flush：复制、移动或整理数据；调用 google::protobuf::io::CopyingOutputStreamAdaptor::Flush、WriteBuffer，返回处理结果。
// 名称：Flush
// 地址：0x23adc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStreamAdaptor::Flush() */

void google::protobuf::io::CopyingOutputStreamAdaptor::Flush(void)

{
  CopyingOutputStreamAdaptor *in_r0;

  WriteBuffer(in_r0);
  return;
}
