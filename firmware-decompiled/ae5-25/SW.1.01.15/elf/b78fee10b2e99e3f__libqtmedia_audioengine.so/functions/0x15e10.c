// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：FUN_00015e10
// 地址：0x15e10
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QUrl * FUN_00015e10(QUrl *param_1,int param_2)

{
  QUrl::QUrl(param_1,(QUrl *)(param_2 + 0x24));
  return param_1;
}
