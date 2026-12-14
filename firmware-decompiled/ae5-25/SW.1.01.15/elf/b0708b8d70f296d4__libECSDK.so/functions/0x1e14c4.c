// 功能：实现 asn1_add_error：输出日志或调试信息；调用 BIO_snprintf、ERR_add_error_data，使用字符串 "%lu"。
// 名称：asn1_add_error
// 地址：0x1e14c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void asn1_add_error(uchar *address,int offset)

{
  char acStack_30 [16];
  char acStack_20 [20];

  BIO_snprintf(acStack_30,0xd,"%lu",(ulong)address);
  BIO_snprintf(acStack_20,0xd,"%d",offset);
  ERR_add_error_data(4,"address=",acStack_30," offset=",acStack_20);
  return;
}
