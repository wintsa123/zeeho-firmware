// 功能：通过过程链接表转发对 X509_ATTRIBUTE_create 的调用。
// 名称：X509_ATTRIBUTE_create
// 地址：0xdfc10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_ATTRIBUTE_create(int nid,int atrtype,void *value)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509_ATTRIBUTE_create(nid,atrtype,value);
  return pXVar1;
}
