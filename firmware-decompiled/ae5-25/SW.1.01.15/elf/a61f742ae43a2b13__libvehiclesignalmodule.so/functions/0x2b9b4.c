// 功能：通过过程链接表转发对 Aws::Malloc 的调用。
// 名称：Malloc
// 地址：0x2b9b4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Malloc(char *param_1,uint param_2)

{
  Malloc(param_1,param_2);
  return;
}
