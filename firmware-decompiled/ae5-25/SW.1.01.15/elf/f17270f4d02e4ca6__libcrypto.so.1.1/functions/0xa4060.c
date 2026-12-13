// 功能：功能未能确认；可见对 d2i_ASN1_OCTET_STRING、o2i_SCT_LIST 的调用。
// 名称：d2i_SCT_LIST
// 地址：0xa4060
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int d2i_SCT_LIST(undefined4 param_1,int *param_2,long param_3)

{
  ASN1_OCTET_STRING *pAVar1;
  int iVar2;
  ASN1_OCTET_STRING *local_20;
  uchar *local_1c;

  local_1c = (uchar *)*param_2;
  local_20 = (ASN1_STRING *)0x0;
  pAVar1 = d2i_ASN1_OCTET_STRING(&local_20,&local_1c,param_3);
  iVar2 = 0;
  if (pAVar1 != (ASN1_OCTET_STRING *)0x0) {
    local_1c = local_20->data;
    iVar2 = o2i_SCT_LIST(param_1,&local_1c,local_20->length);
    if (iVar2 != 0) {
      *param_2 = *param_2 + param_3;
    }
    ASN1_OCTET_STRING_free(local_20);
  }
  return iVar2;
}
