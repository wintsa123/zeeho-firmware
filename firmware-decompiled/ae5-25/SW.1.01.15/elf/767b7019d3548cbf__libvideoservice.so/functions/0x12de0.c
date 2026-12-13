// 功能：通过过程链接表转发对 Parameter::readByte 的调用。
// 名称：readByte
// 地址：0x12de0
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::readByte(uchar *param_1)

{
  readByte(param_1);
  return;
}
