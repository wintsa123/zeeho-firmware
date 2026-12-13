// 功能：功能未能确认；可见对 ReadVarint64Fallback 的调用。
// 名称：ReadVarint32Slow
// 地址：0x22894
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadVarint32Slow(unsigned int*) */

void __thiscall
google::protobuf::io::CodedInputStream::ReadVarint32Slow(CodedInputStream *this,uint *param_1)

{
  int iVar1;
  uint local_10 [2];

  iVar1 = ReadVarint64Fallback(this,(ulonglong *)local_10);
  if (iVar1 != 0) {
    *param_1 = local_10[0];
  }
  return;
}
