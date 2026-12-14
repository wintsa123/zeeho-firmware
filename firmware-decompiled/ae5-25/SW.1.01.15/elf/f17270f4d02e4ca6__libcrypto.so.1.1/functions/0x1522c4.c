// 功能：实现 TS_REQ_print_bio：输出日志或调试信息；调用 TS_REQ_get_version、BIO_printf、TS_MSG_IMPRINT_print_bio、TS_REQ_get_policy_id、TS_OBJ_print_bio，使用字符串 "Version: %d "，根据条件分支处理，读写参数对象字段。
// 名称：TS_REQ_print_bio
// 地址：0x1522c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_REQ_print_bio(BIO *param_1,int param_2)

{
  int iVar1;
  char *param2;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = TS_REQ_get_version(param_2);
  BIO_printf(param_1,"Version: %d\n",iVar1);
  TS_MSG_IMPRINT_print_bio(param_1,*(undefined4 *)(param_2 + 4));
  BIO_printf(param_1,"Policy OID: ");
  iVar1 = TS_REQ_get_policy_id(param_2);
  if (iVar1 == 0) {
    BIO_printf(param_1,"unspecified\n");
  }
  else {
    TS_OBJ_print_bio(param_1,iVar1);
  }
  BIO_printf(param_1,"Nonce: ");
  if (*(int *)(param_2 + 0xc) == 0) {
    BIO_printf(param_1,"unspecified");
  }
  else {
    TS_ASN1_INTEGER_print_bio(param_1);
  }
  BIO_write(param_1,"\n",1);
  if (*(int *)(param_2 + 0x10) == 0) {
    param2 = "no";
  }
  else {
    param2 = "yes";
  }
  BIO_printf(param_1,"Certificate required: %s\n",param2);
  TS_ext_print_bio(param_1,*(undefined4 *)(param_2 + 0x14));
  return 1;
}
