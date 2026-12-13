// 功能：功能未能确认；可见对 strlen、ASN1_TIME_check 的调用。
// 名称：ASN1_TIME_set_string
// 地址：0x20db80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_TIME_set_string(ASN1_TIME *s,char *str)

{
  int iVar1;
  int iVar2;
  ASN1_TIME local_20;

  local_20.length = strlen(str);
  local_20.flags = 0;
  local_20.type = 0x17;
  local_20.data = (uchar *)str;
  iVar1 = ASN1_TIME_check(&local_20);
  if (iVar1 == 0) {
    local_20.type = 0x18;
    iVar1 = ASN1_TIME_check(&local_20);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = 1;
  if ((s != (ASN1_TIME *)0x0) && (iVar2 = ASN1_STRING_copy(s,&local_20), iVar1 = 0, iVar2 != 0)) {
    iVar1 = 1;
  }
  return iVar1;
}
