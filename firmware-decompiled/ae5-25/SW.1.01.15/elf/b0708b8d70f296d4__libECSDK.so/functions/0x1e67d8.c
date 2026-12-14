// 功能：实现 X509v3_get_ext：查询、读取或获取所需数据；调用 sk_num、sk_value，根据条件分支处理，返回处理结果。
// 名称：X509v3_get_ext
// 地址：0x1e67d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509v3_get_ext(stack_st_X509_EXTENSION *x,int loc)

{
  X509_EXTENSION *pXVar1;
  int iVar2;

  if (x == (stack_st_X509_EXTENSION *)0x0) {
    return (X509_EXTENSION *)0x0;
  }
  iVar2 = sk_num(&x->stack);
  if (loc < iVar2 && -1 < loc) {
    pXVar1 = sk_value(&x->stack,loc);
    return pXVar1;
  }
  return (X509_EXTENSION *)0x0;
}
