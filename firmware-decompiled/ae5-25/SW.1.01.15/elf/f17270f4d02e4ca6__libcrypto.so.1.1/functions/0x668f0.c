// 功能：功能未能确认；可见对 strlen、ASN1_GENERALIZEDTIME_check 的调用。
// 名称：ASN1_GENERALIZEDTIME_set_string
// 地址：0x668f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ASN1_GENERALIZEDTIME_set_string(ASN1_GENERALIZEDTIME *s,char *str)

{
  int iVar1;
  int iVar2;
  ASN1_GENERALIZEDTIME local_20;

  local_20.type = 0x18;
  local_20.length = strlen(str);
  local_20.flags = 0;
  local_20.data = (uchar *)str;
  iVar1 = ASN1_GENERALIZEDTIME_check(&local_20);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = 1, s != (ASN1_GENERALIZEDTIME *)0x0)) &&
     (iVar1 = ASN1_STRING_copy(s,&local_20), iVar2 = 0, iVar1 != 0)) {
    iVar2 = 1;
  }
  return iVar2;
}
