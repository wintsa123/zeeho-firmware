// 功能：功能未能确认；可见对 OBJ_obj2nid、ERR_put_error 的调用。
// 名称：PKCS7_add_recipient_info
// 地址：0x12e4b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_add_recipient_info(PKCS7 *p7,PKCS7_RECIP_INFO *ri)

{
  int iVar1;
  uchar *puVar2;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x17) {
    puVar2 = (uchar *)((p7->d).data)->type;
  }
  else {
    if (iVar1 != 0x18) {
      ERR_put_error(0x21,0x66,0x71,"crypto/pkcs7/pk7_lib.c",0x1c4);
      return 0;
    }
    puVar2 = (p7->d).data[1].data;
  }
  iVar1 = OPENSSL_sk_push(puVar2,ri);
  return (uint)(iVar1 != 0);
}
