// 功能：实现 PKCS7_add_recipient_info：设置、写入或发送数据；调用 OBJ_obj2nid、ERR_put_error、OPENSSL_sk_push，使用字符串 "crypto/pkcs7/pk7_lib.c"，根据条件分支处理，返回处理结果。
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
