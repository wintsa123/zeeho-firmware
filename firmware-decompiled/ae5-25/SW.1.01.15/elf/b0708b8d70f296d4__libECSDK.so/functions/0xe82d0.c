// 功能：通过过程链接表转发对 sk_delete 的调用。
// 名称：sk_delete
// 地址：0xe82d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_delete(_STACK *st,int loc)

{
  void *pvVar1;

  pvVar1 = sk_delete(st,loc);
  return pvVar1;
}
