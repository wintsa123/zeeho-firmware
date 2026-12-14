// 功能：实现 X509V3_EXT_print：输出日志或调试信息；调用 X509V3_EXT_get、BIO_printf、ASN1_parse_dump、BIO_dump_indent、ASN1_item_d2i，使用字符串 "%*s<Not Supported>"，并访问全局量 LAB_002154f6，根据条件分支处理。
// 名称：X509V3_EXT_print
// 地址：0x21545c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_print(BIO *out,X509_EXTENSION *ext,ulong flag,int indent)

{
  X509V3_EXT_METHOD *method;
  ASN1_VALUE *val;
  char *param4;
  _STACK *st;
  long len;
  uint uVar1;
  int iVar2;
  uchar *local_24;

  method = X509V3_EXT_get(ext);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    if ((flag & 0xf0000) == 0x10000) {
      BIO_printf(out,"%*s<Not Supported>",indent,"");
      return 1;
    }
LAB_002154f6:
    uVar1 = flag & 0xf0000;
    if (uVar1 < 0x10000) {
      if (uVar1 == 0) {
        return 0;
      }
    }
    else {
      if (uVar1 == 0x20000) {
        iVar2 = ASN1_parse_dump(out,ext->value->data,ext->value->length,indent,-1);
        return iVar2;
      }
      if (uVar1 == 0x30000) {
        iVar2 = BIO_dump_indent(out,(char *)ext->value->data,ext->value->length,indent);
        return iVar2;
      }
    }
    return 1;
  }
  local_24 = ext->value->data;
  len = ext->value->length;
  if (method->it == (ASN1_ITEM *)0x0) {
    val = (*method->d2i)((void *)0x0,&local_24,len);
  }
  else {
    val = ASN1_item_d2i((ASN1_VALUE **)0x0,&local_24,len,method->it);
  }
  if (val == (ASN1_VALUE *)0x0) {
    if ((flag & 0xf0000) == 0x10000) {
      BIO_printf(out,"%*s<Parse Error>",indent,"");
      return 1;
    }
    goto LAB_002154f6;
  }
  if (method->i2s == (X509V3_EXT_I2S)0x0) {
    if (method->i2v == (X509V3_EXT_I2V)0x0) {
      if ((method->i2r != (X509V3_EXT_I2R)0x0) &&
         (iVar2 = (*method->i2r)(method,val,out,indent), iVar2 != 0)) {
        iVar2 = 1;
        sk_pop_free((_STACK *)0x0,X509V3_conf_free);
        goto LAB_002154ca;
      }
    }
    else {
      st = &(*method->i2v)(method,val,(stack_st_CONF_VALUE *)0x0)->stack;
      if (st != (_STACK *)0x0) {
        iVar2 = 1;
        X509V3_EXT_val_prn(out,(stack_st_CONF_VALUE *)st,indent,method->ext_flags & 4);
        sk_pop_free(st,X509V3_conf_free);
        goto LAB_002154ca;
      }
    }
  }
  else {
    param4 = (*method->i2s)(method,val);
    if (param4 != (char *)0x0) {
      iVar2 = 1;
      BIO_printf(out,"%*s%s",indent,"",param4);
      sk_pop_free((_STACK *)0x0,X509V3_conf_free);
      CRYPTO_free(param4);
      goto LAB_002154ca;
    }
  }
  iVar2 = 0;
  sk_pop_free((_STACK *)0x0,X509V3_conf_free);
LAB_002154ca:
  if (method->it == (ASN1_ITEM *)0x0) {
    (*method->ext_free)(val);
    return iVar2;
  }
  ASN1_item_free(val,method->it);
  return iVar2;
}
