// 功能：通过过程链接表转发对 Aws::Free 的调用。
// 名称：Free
// 地址：0x2b040
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Free(void *param_1)

{
  Free(param_1);
  return;
}
