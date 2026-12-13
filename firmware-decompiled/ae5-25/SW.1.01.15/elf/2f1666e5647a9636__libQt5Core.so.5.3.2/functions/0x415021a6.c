// 功能：功能未能确认；可见对 QLocale::QLocale 的调用。
// 名称：FUN_415021a6
// 地址：0x415021a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415021a6(undefined4 param_1,QLocale *param_2,QLocale *param_3,QLocale *param_4)

{
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    QLocale::QLocale(param_2,param_4);
    param_4 = param_4 + 4;
  }
  return;
}
