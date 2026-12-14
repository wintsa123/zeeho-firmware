// 功能：实现 X509V3_EXT_print：输出日志或调试信息；调用 X509_EXTENSION_get_data、ASN1_STRING_get0_data、ASN1_STRING_length、X509V3_EXT_get、BIO_printf，使用字符串 "%*s<Not Supported>"，并访问全局量 LAB_0016e490，根据条件分支处理。
// 名称：X509V3_EXT_print
// 地址：0x16e304
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509V3_EXT_print(BIO *out,X509_EXTENSION *ext,ulong flag,int indent)

{
  ASN1_OCTET_STRING *x;
  int iVar1;
  X509V3_EXT_METHOD *method;
  ASN1_VALUE *val;
  char *param4;
  stack_st_CONF_VALUE *val_00;
  uint uVar2;
  uchar *local_2c [2];

  x = X509_EXTENSION_get_data(ext);
  local_2c[0] = (uchar *)ASN1_STRING_get0_data();
  iVar1 = ASN1_STRING_length(x);
  method = X509V3_EXT_get(ext);
  if (method == (X509V3_EXT_METHOD *)0x0) {
    uVar2 = flag & 0xf0000;
    if (uVar2 == 0x20000) goto LAB_0016e490;
    if (uVar2 < 0x20001) {
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar2 == 0x10000) {
        BIO_printf(out,"%*s<Not Supported>",indent,"");
        return 1;
      }
      return 1;
    }
  }
  else {
    if (method->it == (ASN1_ITEM *)0x0) {
      val = (*method->d2i)((void *)0x0,local_2c,iVar1);
    }
    else {
      val = ASN1_item_d2i((ASN1_VALUE **)0x0,local_2c,iVar1,method->it);
    }
    if (val != (ASN1_VALUE *)0x0) {
      if (method->i2s == (X509V3_EXT_I2S)0x0) {
        if (method->i2v == (X509V3_EXT_I2V)0x0) {
          if (method->i2r == (X509V3_EXT_I2R)0x0) {
            param4 = (char *)0x0;
            val_00 = (stack_st_CONF_VALUE *)0x0;
            uVar2 = 0;
          }
          else {
            iVar1 = (*method->i2r)(method,val,out,indent);
            uVar2 = (uint)(iVar1 != 0);
            param4 = (char *)0x0;
            val_00 = (stack_st_CONF_VALUE *)0x0;
          }
        }
        else {
          val_00 = (*method->i2v)(method,val,(stack_st_CONF_VALUE *)0x0);
          if (val_00 == (stack_st_CONF_VALUE *)0x0) {
            param4 = (char *)0x0;
            uVar2 = 0;
          }
          else {
            uVar2 = 1;
            X509V3_EXT_val_prn(out,val_00,indent,method->ext_flags & 4);
            param4 = (char *)0x0;
          }
        }
      }
      else {
        param4 = (*method->i2s)(method,val);
        if (param4 == (char *)0x0) {
          val_00 = (stack_st_CONF_VALUE *)0x0;
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
          BIO_printf(out,"%*s%s",indent,"",param4);
          val_00 = (stack_st_CONF_VALUE *)0x0;
        }
      }
      OPENSSL_sk_pop_free(val_00,X509V3_conf_free + 1);
      CRYPTO_free(param4);
      if (method->it == (ASN1_ITEM *)0x0) {
        (*method->ext_free)(val);
        return uVar2;
      }
      ASN1_item_free(val,method->it);
      return uVar2;
    }
    uVar2 = flag & 0xf0000;
    if (uVar2 == 0x20000) {
LAB_0016e490:
      iVar1 = ASN1_parse_dump(out,local_2c[0],iVar1,indent,-1);
      return iVar1;
    }
    if (uVar2 < 0x20001) {
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar2 == 0x10000) {
        BIO_printf(out,"%*s<Parse Error>",indent,"");
        return 1;
      }
      return 1;
    }
  }
  if ((flag & 0xf0000) == 0x30000) {
    iVar1 = BIO_dump_indent(out,(char *)local_2c[0],iVar1,indent);
    return iVar1;
  }
  return 1;
}
