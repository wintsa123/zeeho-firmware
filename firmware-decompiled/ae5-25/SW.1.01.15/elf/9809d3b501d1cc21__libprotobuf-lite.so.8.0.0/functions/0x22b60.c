// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：WriteVarint32FallbackToArray
// 地址：0x22b60
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray(unsigned int, unsigned
   char*) */

uchar * google::protobuf::io::CodedOutputStream::WriteVarint32FallbackToArray
                  (uint param_1,uchar *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;

  *param_2 = (byte)param_1 | 0x80;
  if (param_1 < 0x80) {
    *param_2 = (byte)param_1 & 0x7f;
    return param_2 + 1;
  }
  bVar1 = (byte)((param_1 & 0x7fff) >> 7);
  param_2[1] = bVar1 | 0x80;
  if (param_1 < 0x4000) {
    param_2[1] = bVar1 & 0x7f;
    return param_2 + 2;
  }
  bVar1 = (byte)((param_1 & 0x3fffff) >> 0xe);
  param_2[2] = bVar1 | 0x80;
  if (param_1 < 0x200000) {
    param_2[2] = bVar1 & 0x7f;
    return param_2 + 3;
  }
  bVar3 = 0xfffffff < param_1;
  bVar1 = (byte)((param_1 & 0x1fffffff) >> 0x15);
  if (bVar3) {
    bVar2 = (byte)(param_1 >> 0x1c);
    param_1 = (uint)(param_2 + 5);
  }
  else {
    bVar2 = bVar1 & 0x7f;
  }
  param_2[3] = bVar1 | 0x80;
  if (bVar3) {
    param_2[4] = bVar2;
  }
  else {
    param_1 = (uint)(param_2 + 4);
    param_2[3] = bVar2;
  }
  return (uchar *)param_1;
}
