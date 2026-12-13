// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：WriteRawToArray
// 地址：0x22b4c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteRawToArray(void const*, int, unsigned char*) */

int google::protobuf::io::CodedOutputStream::WriteRawToArray
              (void *param_1,int param_2,uchar *param_3)

{
  void *pvVar1;

  pvVar1 = memcpy(param_3,param_1,param_2);
  return (int)pvVar1 + param_2;
}
