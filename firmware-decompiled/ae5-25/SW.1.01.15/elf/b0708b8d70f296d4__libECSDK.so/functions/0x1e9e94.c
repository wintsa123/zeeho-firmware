// 功能：功能未能确认；可见对 BUF_strdup、ERR_put_error 的调用。
// 名称：X509V3_add_value
// 地址：0x1e9e94
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_add_value(char *name,char *value,stack_st_CONF_VALUE **extlist)

{
  char *ptr;
  char *ptr_00;
  undefined4 *data;
  _STACK *st;
  int iVar1;

  if (name == (char *)0x0) {
    ptr = (char *)0x0;
  }
  else {
    ptr = BUF_strdup(name);
    if (ptr == (char *)0x0) {
      ERR_put_error(0x22,0x69,0x41,"v3_utl.c",0x66);
      return 0;
    }
  }
  ptr_00 = (char *)0x0;
  if (((value != (char *)0x0) && (ptr_00 = BUF_strdup(value), ptr_00 == (char *)0x0)) ||
     (data = CRYPTO_malloc(0xc,"v3_utl.c",0x5b), data == (undefined4 *)0x0)) {
    ERR_put_error(0x22,0x69,0x41,"v3_utl.c",0x66);
    goto LAB_001e9ef4;
  }
  st = &(*extlist)->stack;
  if (st == (_STACK *)0x0) {
    st = sk_new_null();
    *extlist = (stack_st_CONF_VALUE *)st;
    if (st != (_STACK *)0x0) goto LAB_001e9ecc;
  }
  else {
LAB_001e9ecc:
    data[1] = ptr;
    data[2] = ptr_00;
    *data = 0;
    iVar1 = sk_push(st,data);
    if (iVar1 != 0) {
      return 1;
    }
  }
  ERR_put_error(0x22,0x69,0x41,"v3_utl.c",0x66);
  CRYPTO_free(data);
LAB_001e9ef4:
  if (ptr != (char *)0x0) {
    CRYPTO_free(ptr);
  }
  if (ptr_00 != (char *)0x0) {
    CRYPTO_free(ptr_00);
  }
  return 0;
}
