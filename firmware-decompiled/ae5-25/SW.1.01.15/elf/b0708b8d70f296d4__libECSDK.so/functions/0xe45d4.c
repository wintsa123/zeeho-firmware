// 功能：通过过程链接表转发对 sk_set 的调用。
// 名称：sk_set
// 地址：0xe45d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_set(_STACK *param_1,int param_2,void *param_3)

{
  void *pvVar1;

  pvVar1 = sk_set(param_1,param_2,param_3);
  return pvVar1;
}
