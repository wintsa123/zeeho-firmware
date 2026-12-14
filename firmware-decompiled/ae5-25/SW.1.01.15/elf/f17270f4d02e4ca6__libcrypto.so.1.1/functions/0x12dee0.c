// 功能：实现 PKCS7_set_content：设置、写入或发送数据；调用 OBJ_obj2nid、PKCS7_free、ERR_put_error，使用字符串 "crypto/pkcs7/pk7_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS7_set_content
// 地址：0x12dee0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_set_content(PKCS7 *p7,PKCS7 *p7_data)

{
  int iVar1;

  iVar1 = OBJ_obj2nid(p7->type);
  if (iVar1 == 0x16) {
    PKCS7_free(((p7->d).sign)->contents);
    ((p7->d).sign)->contents = p7_data;
    return 1;
  }
  if (iVar1 == 0x19) {
    PKCS7_free((PKCS7 *)((p7->d).sign)->cert);
    ((p7->d).sign)->cert = (stack_st_X509 *)p7_data;
    return 1;
  }
  ERR_put_error(0x21,0x6d,0x70,"crypto/pkcs7/pk7_lib.c",99);
  return 0;
}
