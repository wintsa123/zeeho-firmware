// 功能：分配对象存储空间。
// 名称：operator.new
// 地址：0x41c9cae8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* operator new(unsigned int, std::nothrow_t const&) */

void * operator_new(uint param_1,nothrow_t *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1);
  return pvVar1;
}
