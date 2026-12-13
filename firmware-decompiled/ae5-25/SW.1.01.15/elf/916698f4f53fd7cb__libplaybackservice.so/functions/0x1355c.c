// 功能：通过过程链接表转发对 Parameter::readBool 的调用。
// 名称：readBool
// 地址：0x1355c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readBool(bool *param_1)

{
  readBool(param_1);
  return;
}
