// 功能：QCheckBox：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418c8956
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCheckBox::initStyleOption(QStyleOptionButton*) const */

void __thiscall QCheckBox::initStyleOption(QCheckBox *this,QStyleOptionButton *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_1 != (QStyleOptionButton *)0x0) {
    iVar5 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    bVar1 = *(byte *)(iVar5 + 0x110);
    bVar2 = *(byte *)(iVar5 + 0x134);
    if ((int)((uint)bVar1 << 0x1b) < 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
    if ((bVar2 & 3) == 3) {
      uVar4 = *(uint *)(param_1 + 8) | 0x10;
    }
    else {
      if ((bVar1 & 2) == 0) {
        uVar4 = 8;
      }
      else {
        uVar4 = 0x20;
      }
      uVar4 = *(uint *)(param_1 + 8) | uVar4;
    }
    *(uint *)(param_1 + 8) = uVar4;
    iVar3 = FUN_418739be(this,0x4a);
    if ((iVar3 != 0) && (iVar3 = FUN_418739be(this,1), iVar3 != 0)) {
      if ((int)((uint)*(byte *)(iVar5 + 0x134) << 0x1d) < 0) {
        uVar4 = *(uint *)(param_1 + 8) | 0x2000;
      }
      else {
        uVar4 = *(uint *)(param_1 + 8) & 0xffffdfff;
      }
      *(uint *)(param_1 + 8) = uVar4;
    }
    QString::operator=((QString *)(param_1 + 0x34),(QString *)(iVar5 + 0x100));
    QIcon::operator=((QIcon *)(param_1 + 0x38),(QIcon *)(iVar5 + 0x104));
    QAbstractButton::iconSize();
    *(QCheckBox **)(param_1 + 0x3c) = this;
    *(QStyleOptionButton **)(param_1 + 0x40) = param_1;
  }
  return;
}
