// 功能：通过过程链接表转发对 Parameter::writeUint 的调用。
// 名称：writeUint
// 地址：0x12cd8
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::writeUint(uint param_1)

{
  writeUint(param_1);
  return;
}
