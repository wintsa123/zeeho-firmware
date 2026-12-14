// 功能：实现 ASN1_UTCTIME_set_string：设置、写入或发送数据；调用 strlen、ASN1_UTCTIME_check、ASN1_STRING_copy，根据条件分支处理，返回处理结果。
// 名称：ASN1_UTCTIME_set_string
// 地址：0x6b858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_UTCTIME_set_string(ASN1_UTCTIME *s,char *str)

{
  int iVar1;
  int iVar2;
  ASN1_UTCTIME local_20;

  local_20.type = 0x17;
  local_20.length = strlen(str);
  local_20.flags = 0;
  local_20.data = (uchar *)str;
  iVar1 = ASN1_UTCTIME_check(&local_20);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = 1, s != (ASN1_UTCTIME *)0x0)) &&
     (iVar1 = ASN1_STRING_copy(s,&local_20), iVar2 = 0, iVar1 != 0)) {
    iVar2 = 1;
  }
  return iVar2;
}
