// 功能：通过过程链接表转发对 ASN1_object_size 的调用。
// 名称：ASN1_object_size
// 地址：0xe32d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_object_size(int constructed,int length,int tag)

{
  int iVar1;

  iVar1 = ASN1_object_size(constructed,length,tag);
  return iVar1;
}
