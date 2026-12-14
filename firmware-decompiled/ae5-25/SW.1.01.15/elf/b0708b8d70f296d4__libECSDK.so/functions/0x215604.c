// 功能：实现 X509V3_extensions_print：输出日志或调试信息；调用 sk_num、BIO_printf、sk_value、X509_EXTENSION_get_object、i2a_ASN1_OBJECT，使用字符串 "%*s%s: "，根据条件分支处理，包含循环遍历。
// 名称：X509V3_extensions_print
// 地址：0x215604
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_extensions_print
              (BIO *out,char *title,stack_st_X509_EXTENSION *exts,ulong flag,int indent)

{
  int iVar1;
  int iVar2;
  X509_EXTENSION *ex;
  ASN1_OBJECT *a;
  char *param2;
  int iVar3;
  char *local_2c;

  iVar1 = sk_num(&exts->stack);
  if (0 < iVar1) {
    iVar1 = indent;
    if (title != (char *)0x0) {
      iVar1 = indent + 4;
      BIO_printf(out,"%*s%s:\n",indent,"",title);
    }
    local_2c = "critical";
    for (iVar3 = 0; iVar2 = sk_num(&exts->stack), iVar3 < iVar2; iVar3 = iVar3 + 1) {
      ex = sk_value(&exts->stack,iVar3);
      if ((iVar1 != 0) && (iVar2 = BIO_printf(out,"%*s",iVar1,""), iVar2 < 1)) {
        return 0;
      }
      a = X509_EXTENSION_get_object(ex);
      i2a_ASN1_OBJECT(out,a);
      iVar2 = X509_EXTENSION_get_critical(ex);
      if (iVar2 == 0) {
        param2 = "";
      }
      else {
        param2 = local_2c;
      }
      iVar2 = BIO_printf(out,": %s\n",param2);
      if (iVar2 < 1) {
        return 0;
      }
      iVar2 = X509V3_EXT_print(out,ex,flag,iVar1 + 4);
      if (iVar2 == 0) {
        BIO_printf(out,"%*s",iVar1 + 4,"");
        ASN1_STRING_print(out,ex->value);
        iVar2 = BIO_write(out,"\n",1);
      }
      else {
        iVar2 = BIO_write(out,"\n",1);
      }
      if (iVar2 < 1) {
        return 0;
      }
    }
  }
  return 1;
}
