// 功能：功能未能确认；可见对 upgradeSystem 的调用。
// 名称：upgradePack
// 地址：0x502e0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* Upgrade::upgradePack() */

undefined4 Upgrade::upgradePack(void)

{
  upgradeSystem();
  return 0;
}
