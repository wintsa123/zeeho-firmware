// 功能：QWidget：判断是否为 VisibleTo。
// 名称：isVisibleTo
// 地址：0x41881022
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isVisibleTo(QWidget const*) const */

uint __thiscall QWidget::isVisibleTo(QWidget *this,QWidget *param_1)

{
  int iVar1;
  uint uVar2;
  QWidget *pQVar3;

  if (param_1 == (QWidget *)0x0) {
    uVar2 = isVisible(this);
    return uVar2;
  }
  while ((((iVar1 = FUN_4188ab80(this), iVar1 == 0 &&
           (-1 < *(int *)(*(int *)(this + 0x14) + 8) << 0x1f)) &&
          (pQVar3 = *(QWidget **)(*(int *)(this + 4) + 8), pQVar3 != (QWidget *)0x0)) &&
         (param_1 != pQVar3))) {
    this = pQVar3;
  }
  uVar2 = FUN_4188ab80(this);
  return (uVar2 ^ 1) & 0xff;
}
