// 功能：通过过程链接表转发对 X509at_add1_attr 的调用。
// 名称：X509at_add1_attr
// 地址：0xe9938
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_ATTRIBUTE * X509at_add1_attr(stack_st_X509_ATTRIBUTE **x,X509_ATTRIBUTE *attr)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr(x,attr);
  return psVar1;
}
