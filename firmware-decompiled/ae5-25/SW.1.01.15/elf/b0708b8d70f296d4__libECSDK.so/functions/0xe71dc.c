// 功能：通过过程链接表转发对 X509_PURPOSE_get_by_id 的调用。
// 名称：X509_PURPOSE_get_by_id
// 地址：0xe71dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PURPOSE_get_by_id(int id)

{
  int iVar1;

  iVar1 = X509_PURPOSE_get_by_id(id);
  return iVar1;
}
