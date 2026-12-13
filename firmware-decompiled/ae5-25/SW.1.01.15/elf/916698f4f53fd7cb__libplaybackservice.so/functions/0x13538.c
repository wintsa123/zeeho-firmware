// 功能：通过过程链接表转发对 Parameter::readLongLong 的调用。
// 名称：readLongLong
// 地址：0x13538
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readLongLong(longlong *param_1)

{
  readLongLong(param_1);
  return;
}
