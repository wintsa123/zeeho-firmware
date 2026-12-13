// 功能：功能未能确认；可见对 toString 的调用。
// 名称：url
// 地址：0x4156507c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::url(QUrlTwoFlags<QUrl::UrlFormattingOption, QUrl::ComponentFormattingOption>) const */

undefined4 QUrl::url(undefined4 param_1)

{
  toString();
  return param_1;
}
