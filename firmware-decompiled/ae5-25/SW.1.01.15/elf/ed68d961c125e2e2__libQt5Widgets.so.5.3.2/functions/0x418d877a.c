// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTabBar::currentIndex、QTabBar::tabData、FUN_418dc782、QVariant::~QVariant，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d877a
// 地址：0x418d877a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418d877a(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  QVariant aQStack_20 [20];

  if (((*(char *)(param_1 + 0x28) == '\0') || (*(QTabBar **)(param_1 + 0x2c) == (QTabBar *)0x0)) ||
     (iVar1 = QTabBar::currentIndex(*(QTabBar **)(param_1 + 0x2c)), iVar1 == -1)) {
    uVar2 = 0;
  }
  else {
    QTabBar::tabData((int)aQStack_20);
    uVar2 = FUN_418dc782(aQStack_20);
    QVariant::~QVariant(aQStack_20);
  }
  return uVar2;
}
