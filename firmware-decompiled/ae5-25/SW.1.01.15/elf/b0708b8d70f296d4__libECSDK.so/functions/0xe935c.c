// 功能：通过过程链接表转发对 X509at_get_attr 的调用。
// 名称：X509at_get_attr
// 地址：0xe935c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509at_get_attr(stack_st_X509_ATTRIBUTE *x,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509at_get_attr(x,loc);
  return pXVar1;
}
