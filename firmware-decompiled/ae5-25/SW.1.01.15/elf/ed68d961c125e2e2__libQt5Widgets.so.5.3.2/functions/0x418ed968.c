// 功能：QMenuBar：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418ed968
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::initStyleOption(QStyleOptionMenuItem*, QAction const*) const */

void __thiscall
QMenuBar::initStyleOption(QMenuBar *this,QStyleOptionMenuItem *param_1,QAction *param_2)

{
  QPalette *pQVar1;
  int iVar2;
  QAction *pQVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  QStyleOptionMenuItem *local_24;
  QAction *pQStack_20;

  if ((param_1 != (QStyleOptionMenuItem *)0x0) && (param_2 != (QAction *)0x0)) {
    iVar7 = *(int *)(this + 4);
    local_24 = param_1;
    pQStack_20 = param_2;
    pQVar1 = (QPalette *)QWidget::palette((QWidget *)this);
    QPalette::operator=((QPalette *)(param_1 + 0x24),pQVar1);
    *(undefined4 *)(param_1 + 8) = 0;
    iVar2 = FUN_418739be(this);
    if ((iVar2 == 0) && (iVar2 = QAction::isEnabled(param_2), iVar2 != 0)) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 1;
    }
    else {
      param_1[0x28] = (QStyleOptionMenuItem)((byte)param_1[0x28] & 0xf0 | 1);
    }
    QFontMetrics::QFontMetrics((QFontMetrics *)&local_24,(QFont *)(*(int *)(this + 0x14) + 0x28));
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    *(QStyleOptionMenuItem **)(param_1 + 0x20) = local_24;
    local_24 = (QStyleOptionMenuItem *)uVar4;
    QFontMetrics::~QFontMetrics((QFontMetrics *)&local_24);
    pQVar3 = (QAction *)FUN_4186e0fe(iVar7 + 0x10c);
    if ((pQVar3 != (QAction *)0x0) && (param_2 == pQVar3)) {
      uVar5 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar5 | 0x8000;
      if (((int)((uint)*(byte *)(iVar7 + 0x11c) << 0x1f) < 0) &&
         (-1 < (int)((uint)*(byte *)(iVar7 + 0x114) << 0x1e))) {
        *(uint *)(param_1 + 8) = uVar5 | 0x8004;
      }
    }
    iVar2 = QWidget::hasFocus((QWidget *)this);
    if ((iVar2 != 0) || (iVar2 = FUN_4186e0fe(iVar7 + 0x10c), iVar2 != 0)) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
    }
    iVar7 = *(int *)(this + 0x14);
    iVar2 = *(int *)(iVar7 + 0x1c);
    iVar6 = *(int *)(iVar7 + 0x14);
    *(int *)(param_1 + 0x44) = *(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x10);
    *(int *)(param_1 + 0x48) = iVar2 - iVar6;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    QAction::text();
    uVar4 = *(undefined4 *)(param_1 + 0x4c);
    *(QStyleOptionMenuItem **)(param_1 + 0x4c) = local_24;
    local_24 = (QStyleOptionMenuItem *)uVar4;
    FUN_4186e0ca((QFontMetrics *)&local_24);
    QAction::icon();
    uVar4 = *(undefined4 *)(param_1 + 0x50);
    *(QStyleOptionMenuItem **)(param_1 + 0x50) = local_24;
    local_24 = (QStyleOptionMenuItem *)uVar4;
    QIcon::~QIcon((QIcon *)&local_24);
  }
  return;
}
