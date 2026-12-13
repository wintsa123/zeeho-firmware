// 功能：QTabBar：设置 TabText。
// 名称：setTabText
// 地址：0x418f97b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabText(int, QString const&) */

void __thiscall QTabBar::setTabText(QTabBar *this,int param_1,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(this + 4);
  iVar1 = FUN_418f7894(uVar2);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=((QString *)(iVar1 + 8),param_2);
  FUN_418f9734(uVar2);
  return;
}
