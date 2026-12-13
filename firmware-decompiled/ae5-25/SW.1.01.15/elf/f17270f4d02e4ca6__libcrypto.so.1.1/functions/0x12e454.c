// 功能：功能未能确认；可见对 OBJ_obj2nid 的调用。
// 名称：PKCS7_get_signer_info
// 地址：0x12e454
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_PKCS7_SIGNER_INFO * PKCS7_get_signer_info(PKCS7 *p7)

{
  int iVar1;

  if (p7 == (PKCS7 *)0x0) {
    return (stack_st_PKCS7_SIGNER_INFO *)0x0;
  }
  if (((p7->d).ptr == (char *)0x0) ||
     ((iVar1 = OBJ_obj2nid(p7->type), iVar1 != 0x16 &&
      (iVar1 = OBJ_obj2nid(p7->type), iVar1 != 0x18)))) {
    return (stack_st_PKCS7_SIGNER_INFO *)0x0;
  }
  return ((p7->d).sign)->signer_info;
}
