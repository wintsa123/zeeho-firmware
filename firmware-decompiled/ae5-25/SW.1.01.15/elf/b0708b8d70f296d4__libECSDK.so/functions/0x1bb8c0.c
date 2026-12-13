// 功能：功能未能确认；可见对 PKCS7_new、PKCS7_set_type 的调用。
// 名称：PKCS7_content_new
// 地址：0x1bb8c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_content_new(PKCS7 *p7,int nid)

{
  PKCS7 *p7_00;
  int iVar1;

  p7_00 = PKCS7_new();
  if (p7_00 != (PKCS7 *)0x0) {
    iVar1 = PKCS7_set_type(p7_00,nid);
    if ((iVar1 != 0) && (iVar1 = PKCS7_set_content(p7,p7_00), iVar1 != 0)) {
      return 1;
    }
    PKCS7_free(p7_00);
  }
  return 0;
}
