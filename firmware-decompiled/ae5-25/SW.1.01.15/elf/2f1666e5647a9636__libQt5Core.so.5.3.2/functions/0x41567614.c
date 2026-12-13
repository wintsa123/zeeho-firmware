// 功能：功能未能确认；可见对 QUrl::QUrl 的调用。
// 名称：FUN_41567614
// 地址：0x41567614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41567614(undefined4 param_1,QUrl *param_2,QUrl *param_3,QUrl *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    QUrl::QUrl(param_2,param_4);
    param_4 = param_4 + 4;
  }
  return;
}
