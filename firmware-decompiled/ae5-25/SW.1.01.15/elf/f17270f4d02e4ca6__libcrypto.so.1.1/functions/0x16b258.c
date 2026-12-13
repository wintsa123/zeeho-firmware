// 功能：功能未能确认；可见对 BIO_printf、i2a_ASN1_OBJECT 的调用。
// 名称：X509_POLICY_NODE_print
// 地址：0x16b258
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_POLICY_NODE_print(BIO *out,X509_POLICY_NODE *node,int indent)

{
  char *param4;
  int param2;
  int *piVar1;

  piVar1 = *(int **)node;
  param2 = indent + 2;
  BIO_printf(out,"%*sPolicy: ",indent,"");
  i2a_ASN1_OBJECT(out,(ASN1_OBJECT *)piVar1[1]);
  BIO_puts(out,"\n");
  if (*piVar1 << 0x1b < 0) {
    param4 = "Critical";
  }
  else {
    param4 = "Non Critical";
  }
  BIO_printf(out,"%*s%s\n",param2,"",param4);
  if (piVar1[2] == 0) {
    BIO_printf(out,"%*sNo Qualifiers\n",param2,"");
    return;
  }
  FUN_0016a5c4(out,piVar1[2],param2);
  return;
}
