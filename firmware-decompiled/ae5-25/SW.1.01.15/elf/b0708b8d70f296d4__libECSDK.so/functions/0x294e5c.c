// 功能：分配对象存储空间 并返回调用结果。
// 名称：operator.new[]
// 地址：0x294e5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* operator new[](unsigned int, std::nothrow_t const&) */

void * operator_new__(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1,param_2);
  return pvVar1;
}
