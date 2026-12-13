// 功能：通过过程链接表转发对 Parameter::readInt 的调用。
// 名称：readInt
// 地址：0x134b4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readInt(int *param_1)

{
  readInt(param_1);
  return;
}
