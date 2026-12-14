// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractButton::icon、QAbstractButton::iconSize、QIcon::actualSize、QIcon::~QIcon，返回处理结果。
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
