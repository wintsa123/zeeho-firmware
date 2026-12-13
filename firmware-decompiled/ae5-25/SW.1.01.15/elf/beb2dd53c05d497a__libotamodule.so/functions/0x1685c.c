// 功能：通过过程链接表转发对 MCUCOMPlugin::getMCUCOMModule 的调用。
// 名称：getMCUCOMModule
// 地址：0x1685c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MCUCOMPlugin::getMCUCOMModule(void)

{
  getMCUCOMModule();
  return;
}
