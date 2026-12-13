// 功能：通过过程链接表转发对 Parameter::readChar 的调用。
// 名称：readChar
// 地址：0x12f1c
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readChar(char *param_1)

{
  readChar(param_1);
  return;
}
