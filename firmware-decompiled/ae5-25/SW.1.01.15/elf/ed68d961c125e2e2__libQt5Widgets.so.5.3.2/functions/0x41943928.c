// 功能：功能未能确认；可见对 QPixmap::QPixmap、QPixmap 的调用。
// 名称：FUN_41943928
// 地址：0x41943928
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41943928(int param_1,int param_2)

{
  QPixmap *pQVar1;
  QPixmap aQStack_28 [28];

  if (param_2 == 0) {
    QPixmap::QPixmap(aQStack_28);
    pQVar1 = (QPixmap *)FUN_418a7864(param_1 + 0x24,aQStack_28);
    QPixmap::operator=((QPixmap *)(param_1 + 0xc),pQVar1);
    QPixmap::~QPixmap(aQStack_28);
  }
  return;
}
