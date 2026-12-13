// 功能：通过过程链接表转发对 X509V3_EXT_add 的调用。
// 名称：X509V3_EXT_add
// 地址：0xde180
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509V3_EXT_add(X509V3_EXT_METHOD *ext)

{
  int iVar1;

  iVar1 = X509V3_EXT_add(ext);
  return iVar1;
}
