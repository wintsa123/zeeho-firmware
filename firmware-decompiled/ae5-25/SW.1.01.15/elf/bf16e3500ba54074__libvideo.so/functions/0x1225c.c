// 功能：通过过程链接表转发对 Parameter::readUint 的调用。
// 名称：readUint
// 地址：0x1225c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readUint(uint *param_1)

{
  readUint(param_1);
  return;
}
