// 功能：功能未能确认；可见对 ConfigWord::GetInstance、ConfigWord::getUnlockStatus 的调用。
// 名称：getUnlockNotify
// 地址：0x59d3a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::getUnlockNotify() */

void BaseTheme::getUnlockNotify(void)

{
  ConfigWord *this;

  this = (ConfigWord *)ConfigWord::GetInstance();
  ConfigWord::getUnlockStatus(this);
  return;
}
