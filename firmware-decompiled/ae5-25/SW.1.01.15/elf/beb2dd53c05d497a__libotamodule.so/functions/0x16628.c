// 功能：通过过程链接表转发对 OTAControl::deleteUpgradeFiles 的调用。
// 名称：deleteUpgradeFiles
// 地址：0x16628
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OTAControl::deleteUpgradeFiles(void)

{
  deleteUpgradeFiles();
  return;
}
