// 功能：实现 X509v3_add_ext：设置、写入或发送数据；调用 ERR_put_error、sk_new_null、sk_num、X509_EXTENSION_dup、sk_insert，使用字符串 "x509_v3.c"，根据条件分支处理，返回处理结果。
// 名称：X509v3_add_ext
// 地址：0x1e6838
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_EXTENSION * X509v3_add_ext(stack_st_X509_EXTENSION **x,X509_EXTENSION *ex,int loc)

{
  int iVar1;
  X509_EXTENSION *a;
  _STACK *sk;

  if (x == (stack_st_X509_EXTENSION **)0x0) {
    ERR_put_error(0xb,0x68,0x43,"x509_v3.c",0x98);
    return (stack_st_X509_EXTENSION *)0x0;
  }
  sk = &(*x)->stack;
  if ((sk == (_STACK *)0x0) && (sk = sk_new_null(), sk == (_STACK *)0x0)) {
    ERR_put_error(0xb,0x68,0x41,"x509_v3.c",0xb0);
  }
  else {
    iVar1 = sk_num(sk);
    if (loc <= iVar1 && -1 < loc) {
      iVar1 = loc;
    }
    a = X509_EXTENSION_dup(ex);
    if (a != (X509_EXTENSION *)0x0) {
      iVar1 = sk_insert(sk,a,iVar1);
      if (iVar1 != 0) {
        if (*x == (stack_st_X509_EXTENSION *)0x0) {
          *x = (stack_st_X509_EXTENSION *)sk;
          return (stack_st_X509_EXTENSION *)sk;
        }
        return (stack_st_X509_EXTENSION *)sk;
      }
      ERR_put_error(0xb,0x68,0x41,"x509_v3.c",0xb0);
      X509_EXTENSION_free(a);
    }
    if (*x != (stack_st_X509_EXTENSION *)0x0) {
      return (stack_st_X509_EXTENSION *)0x0;
    }
    sk_free(sk);
  }
  return (stack_st_X509_EXTENSION *)0x0;
}
