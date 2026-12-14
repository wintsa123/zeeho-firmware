// 功能：BaseTheme::getUnlockNotify：取 ConfigWord 单例并调用 getUnlockStatus 返回车辆解锁状态通知。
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
