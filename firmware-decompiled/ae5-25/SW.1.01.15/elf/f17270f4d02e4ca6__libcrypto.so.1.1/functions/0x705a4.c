// 功能：实现 ASN1_TYPE_set_int_octetstring：设置、写入或发送数据；调用 ASN1_TYPE_pack_sequence，操作全局量 DAT_001c60e4，返回处理结果。
// 名称：ASN1_TYPE_set_int_octetstring
// 地址：0x705a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_TYPE_set_int_octetstring(ASN1_TYPE *a,long num,uchar *data,int len)

{
  int iVar1;
  ASN1_TYPE *local_2c;
  long local_28;
  int *local_24;
  int local_20 [2];
  uchar *local_18;
  undefined4 local_14;

  local_24 = local_20;
  local_20[1] = 4;
  local_14 = 0;
  local_2c = a;
  local_28 = num;
  local_20[0] = len;
  local_18 = data;
  iVar1 = ASN1_TYPE_pack_sequence(&DAT_001c60e4,&local_28,&local_2c);
  return (uint)(iVar1 != 0);
}
