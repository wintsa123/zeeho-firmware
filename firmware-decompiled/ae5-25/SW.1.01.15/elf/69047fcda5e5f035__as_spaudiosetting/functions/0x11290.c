// 功能：通过过程链接表转发对 ClientVersionSetting::initCheck 的调用。
// 名称：initCheck
// 地址：0x11290
// 组件：as_spaudiosetting
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClientVersionSetting::initCheck(void)

{
  initCheck();
  return;
}
