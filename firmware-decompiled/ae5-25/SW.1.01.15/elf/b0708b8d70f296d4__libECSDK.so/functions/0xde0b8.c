// 功能：通过过程链接表转发对 sk_insert 的调用。
// 名称：sk_insert
// 地址：0xde0b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_insert(_STACK *sk,void *data,int where)

{
  int iVar1;

  iVar1 = sk_insert(sk,data,where);
  return iVar1;
}
