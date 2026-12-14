// 功能：实现 X509at_add1_attr：设置、写入或发送数据；调用 ERR_put_error、sk_new_null、X509_ATTRIBUTE_dup、sk_push、X509_ATTRIBUTE_free，使用字符串 "x509_att.c"，根据条件分支处理，返回处理结果。
// 名称：X509at_add1_attr
// 地址：0x1e6c2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_ATTRIBUTE * X509at_add1_attr(stack_st_X509_ATTRIBUTE **x,X509_ATTRIBUTE *attr)

{
  X509_ATTRIBUTE *a;
  int iVar1;
  _STACK *st;

  if (x == (stack_st_X509_ATTRIBUTE **)0x0) {
    ERR_put_error(0xb,0x87,0x43,"x509_att.c",0x81);
    return (stack_st_X509_ATTRIBUTE *)0x0;
  }
  st = &(*x)->stack;
  if ((st == (_STACK *)0x0) && (st = sk_new_null(), st == (_STACK *)0x0)) {
    ERR_put_error(0xb,0x87,0x41,"x509_att.c",0x93);
  }
  else {
    a = X509_ATTRIBUTE_dup(attr);
    if (a != (X509_ATTRIBUTE *)0x0) {
      iVar1 = sk_push(st,a);
      if (iVar1 != 0) {
        if (*x == (stack_st_X509_ATTRIBUTE *)0x0) {
          *x = (stack_st_X509_ATTRIBUTE *)st;
          return (stack_st_X509_ATTRIBUTE *)st;
        }
        return (stack_st_X509_ATTRIBUTE *)st;
      }
      ERR_put_error(0xb,0x87,0x41,"x509_att.c",0x93);
      X509_ATTRIBUTE_free(a);
    }
    sk_free(st);
  }
  return (stack_st_X509_ATTRIBUTE *)0x0;
}
