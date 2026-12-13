// 功能：通过过程链接表转发对 DialogControl::getInstance 的调用。
// 名称：getInstance
// 地址：0x478c4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogControl::getInstance(int param_1)

{
  getInstance(param_1);
  return;
}
