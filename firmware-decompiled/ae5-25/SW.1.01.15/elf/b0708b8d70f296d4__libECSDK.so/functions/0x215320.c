// 功能：实现 X509V3_EXT_val_prn：处理相关业务逻辑；调用 sk_num、BIO_printf、BIO_puts、sk_value，使用字符串 "%*s"，根据条件分支处理，包含循环遍历。
// 名称：X509V3_EXT_val_prn
// 地址：0x215320
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509V3_EXT_val_prn(BIO *out,stack_st_CONF_VALUE *val,int indent,int ml)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;

  if (val == (stack_st_CONF_VALUE *)0x0) {
    return;
  }
  if ((ml == 0) || (iVar1 = sk_num(&val->stack), iVar1 == 0)) {
    BIO_printf(out,"%*s",indent,"");
    iVar1 = sk_num(&val->stack);
    if (iVar1 == 0) {
      BIO_puts(out,"<EMPTY>\n");
    }
    iVar1 = 0;
    if (ml == 0) {
      for (; iVar2 = sk_num(&val->stack), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        if (0 < iVar1) {
          BIO_printf(out,", ");
        }
        pvVar3 = sk_value(&val->stack,iVar1);
        pcVar4 = *(char **)((int)pvVar3 + 4);
        if (pcVar4 == (char *)0x0) {
          BIO_puts(out,*(char **)((int)pvVar3 + 8));
        }
        else if (*(char **)((int)pvVar3 + 8) == (char *)0x0) {
          BIO_puts(out,pcVar4);
        }
        else {
          BIO_printf(out,"%s:%s",pcVar4,*(char **)((int)pvVar3 + 8));
        }
      }
      return;
    }
  }
  for (iVar1 = 0; iVar2 = sk_num(&val->stack), iVar1 < iVar2; iVar1 = iVar1 + 1) {
    BIO_printf(out,"%*s",indent,"");
    pvVar3 = sk_value(&val->stack,iVar1);
    pcVar4 = *(char **)((int)pvVar3 + 4);
    if (pcVar4 == (char *)0x0) {
      BIO_puts(out,*(char **)((int)pvVar3 + 8));
    }
    else if (*(char **)((int)pvVar3 + 8) == (char *)0x0) {
      BIO_puts(out,pcVar4);
    }
    else {
      BIO_printf(out,"%s:%s",pcVar4,*(char **)((int)pvVar3 + 8));
    }
    BIO_puts(out,"\n");
  }
  return;
}
