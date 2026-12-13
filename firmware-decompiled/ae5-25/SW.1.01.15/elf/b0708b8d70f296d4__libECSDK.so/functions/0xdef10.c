// 功能：通过过程链接表转发对 PKCS7_add_signed_attribute 的调用。
// 名称：PKCS7_add_signed_attribute
// 地址：0xdef10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_add_signed_attribute(PKCS7_SIGNER_INFO *p7si,int nid,int type,void *data)

{
  int iVar1;

  iVar1 = PKCS7_add_signed_attribute(p7si,nid,type,data);
  return iVar1;
}
