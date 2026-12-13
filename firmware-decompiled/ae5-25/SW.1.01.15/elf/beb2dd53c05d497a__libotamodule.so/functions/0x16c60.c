// 功能：通过过程链接表转发对 OTAControl::upgradeSystem 的调用。
// 名称：upgradeSystem
// 地址：0x16c60
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OTAControl::upgradeSystem(void)

{
  upgradeSystem();
  return;
}
