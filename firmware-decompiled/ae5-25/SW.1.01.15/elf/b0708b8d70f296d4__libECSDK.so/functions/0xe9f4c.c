// 功能：通过过程链接表转发对 X509V3_EXT_get_nid 的调用。
// 名称：X509V3_EXT_get_nid
// 地址：0xe9f4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509V3_EXT_METHOD * X509V3_EXT_get_nid(int nid)

{
  X509V3_EXT_METHOD *pXVar1;

  pXVar1 = X509V3_EXT_get_nid(nid);
  return pXVar1;
}
