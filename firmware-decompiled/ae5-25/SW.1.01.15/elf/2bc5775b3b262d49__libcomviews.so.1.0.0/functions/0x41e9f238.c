// 功能：ComLoading：设置 HideLater。
// 名称：setHideLater
// 地址：0x41e9f238
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::setHideLater() */

void __thiscall ComLoading::setHideLater(ComLoading *this)

{
  QTimer::start(*(int *)(this + 0x20));
  return;
}
