// 功能：通过过程链接表转发对 sk_push 的调用。
// 名称：sk_push
// 地址：0xe99c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_push(_STACK *st,void *data)

{
  int iVar1;

  iVar1 = sk_push(st,data);
  return iVar1;
}
