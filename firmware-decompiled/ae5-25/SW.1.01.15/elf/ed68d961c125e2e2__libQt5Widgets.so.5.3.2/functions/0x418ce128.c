// 功能：功能未能确认；可见对 QAbstractButton::icon、QAbstractButton::iconSize 的调用。
// 名称：FUN_418ce128
// 地址：0x418ce128
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418ce128(void)

{
  QIcon aQStack_24 [4];
  undefined1 auStack_20 [8];
  int local_18 [3];

  QAbstractButton::icon();
  QAbstractButton::iconSize();
  QIcon::actualSize(local_18,aQStack_24,auStack_20,0,1);
  QIcon::~QIcon(aQStack_24);
  return local_18[0] + 0xd;
}
