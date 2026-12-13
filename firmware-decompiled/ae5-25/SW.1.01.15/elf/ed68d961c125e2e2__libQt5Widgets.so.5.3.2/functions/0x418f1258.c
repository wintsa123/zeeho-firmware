// 功能：QRadioButton：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418f1258
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRadioButton::initStyleOption(QStyleOptionButton*) const */

void __thiscall QRadioButton::initStyleOption(QRadioButton *this,QStyleOptionButton *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  if (param_1 != (QStyleOptionButton *)0x0) {
    iVar4 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    QString::operator=((QString *)(param_1 + 0x34),(QString *)(iVar4 + 0x100));
    QIcon::operator=((QIcon *)(param_1 + 0x38),(QIcon *)(iVar4 + 0x104));
    QAbstractButton::iconSize();
    bVar1 = *(byte *)(iVar4 + 0x110);
    *(QRadioButton **)(param_1 + 0x3c) = this;
    *(QStyleOptionButton **)(param_1 + 0x40) = param_1;
    if ((int)((uint)bVar1 << 0x1b) < 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
    if ((bVar1 & 2) == 0) {
      uVar3 = 8;
    }
    else {
      uVar3 = 0x20;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | uVar3;
    iVar2 = FUN_418739be(this,0x4a);
    if ((iVar2 != 0) && (iVar2 = FUN_418739be(this,1), iVar2 != 0)) {
      if ((int)((uint)*(byte *)(iVar4 + 0x134) << 0x1f) < 0) {
        uVar3 = *(uint *)(param_1 + 8) | 0x2000;
      }
      else {
        uVar3 = *(uint *)(param_1 + 8) & 0xffffdfff;
      }
      *(uint *)(param_1 + 8) = uVar3;
    }
  }
  return;
}
