// 功能：通过过程链接表转发对 Parameter::write 的调用。
// 名称：write
// 地址：0x13448
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::write(void *param_1,int param_2)

{
  write(param_1,param_2);
  return;
}
