// 功能：通过过程链接表转发对 operator.new[] 的调用。
// 名称：operator.new[]
// 地址：0x41c95c50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void * operator_new__(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new__(param_1);
  return pvVar1;
}
