// 功能：通过过程链接表转发对 volume::Volume::createFromContent 的调用。
// 名称：createFromContent
// 地址：0x1792c
// 组件：device_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void volume::Volume::createFromContent(void *param_1)

{
  createFromContent(param_1);
  return;
}
