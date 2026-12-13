// 功能：通过过程链接表转发对 Parameter::writeInt 的调用。
// 名称：writeInt
// 地址：0x134e4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::writeInt(int param_1)

{
  writeInt(param_1);
  return;
}
