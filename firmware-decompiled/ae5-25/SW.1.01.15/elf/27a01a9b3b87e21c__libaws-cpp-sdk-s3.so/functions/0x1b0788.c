// 功能：通过过程链接表转发对 operator.new 的调用。
// 名称：operator.new
// 地址：0x1b0788
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void * operator_new(uint param_1,void *param_2)

{
  void *pvVar1;

  pvVar1 = operator_new(param_1,param_2);
  return pvVar1;
}
