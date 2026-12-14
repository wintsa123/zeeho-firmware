// 功能：实现 v2i_GENERAL_NAMES：处理相关业务逻辑；调用 sk_new_null、ERR_put_error、sk_num、sk_value、v2i_GENERAL_NAME，使用字符串 "v3_alt.c"，根据条件分支处理，包含循环遍历。
// 名称：v2i_GENERAL_NAMES
// 地址：0x1ebe58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

GENERAL_NAMES *
v2i_GENERAL_NAMES(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,stack_st_CONF_VALUE *nval)

{
  _STACK *st;
  CONF_VALUE *cnf;
  GENERAL_NAME *data;
  int iVar1;
  int iVar2;

  st = sk_new_null();
  iVar2 = 0;
  if (st == (_STACK *)0x0) {
    ERR_put_error(0x22,0x76,0x41,"v3_alt.c",0x1a4);
  }
  else {
    while( true ) {
      iVar1 = sk_num(&nval->stack);
      if (iVar1 <= iVar2) break;
      cnf = sk_value(&nval->stack,iVar2);
      data = v2i_GENERAL_NAME(method,ctx,cnf);
      if (data == (GENERAL_NAME *)0x0) {
        sk_pop_free(st,GENERAL_NAME_free);
        return (GENERAL_NAMES *)0x0;
      }
      sk_push(st,data);
      iVar2 = iVar2 + 1;
    }
  }
  return (GENERAL_NAMES *)st;
}
