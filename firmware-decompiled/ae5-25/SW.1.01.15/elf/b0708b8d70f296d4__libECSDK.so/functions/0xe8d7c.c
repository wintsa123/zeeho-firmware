// 功能：通过过程链接表转发对 RSA_up_ref 的调用。
// 名称：RSA_up_ref
// 地址：0xe8d7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RSA_up_ref(RSA *r)

{
  int iVar1;

  iVar1 = RSA_up_ref(r);
  return iVar1;
}
