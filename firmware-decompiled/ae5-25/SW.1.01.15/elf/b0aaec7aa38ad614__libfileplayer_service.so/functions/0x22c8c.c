// 功能：通过过程链接表转发对 operator.new[] 的调用。
// 名称：operator.new[]
// 地址：0x22c8c
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new__(uint param_1)

{
  void *pvVar1;

  pvVar1 = operator_new__(param_1);
  return pvVar1;
}
