// 功能：通过过程链接表转发对 operator.delete[] 的调用。
// 名称：operator.delete[]
// 地址：0x22d38
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete__(void *param_1)

{
  operator_delete__(param_1);
  return;
}
