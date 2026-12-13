// 功能：将调用转交给 setupSetFunc。
// 名称：setupSetFunc
// 地址：0x762f8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* non-virtual thunk to SetupWifiPage::setupSetFunc(QString, QVariant, void*) */

void __thiscall SetupWifiPage::setupSetFunc(SetupWifiPage *this)

{
  setupSetFunc(this + -8);
  return;
}
