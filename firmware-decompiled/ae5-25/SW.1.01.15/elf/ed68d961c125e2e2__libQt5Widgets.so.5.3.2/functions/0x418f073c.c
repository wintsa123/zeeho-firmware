// 功能：QPushButton：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418f073c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPushButton::initStyleOption(QStyleOptionButton*) const */

void __thiscall QPushButton::initStyleOption(QPushButton *this,QStyleOptionButton *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;

  if (param_1 != (QStyleOptionButton *)0x0) {
    iVar4 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    *(undefined4 *)(param_1 + 0x30) = 0;
    if ((int)((uint)*(byte *)(iVar4 + 0x13c) << 0x1c) < 0) {
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
    iVar3 = FUN_4186e0fe(iVar4 + 0x134);
    if (iVar3 != 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 2;
    }
    iVar3 = autoDefault(this);
    if (iVar3 != 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 8;
    }
    bVar1 = *(byte *)(iVar4 + 0x13c);
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 4;
    }
    bVar2 = *(byte *)(iVar4 + 0x110);
    if ((int)((uint)(bVar1 | bVar2) << 0x1b) < 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
    }
    if ((int)((uint)bVar2 << 0x1e) < 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20;
    }
    if ((bVar1 & 8) == 0 && (bVar2 & 0x10) == 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
    }
    QString::operator=((QString *)(param_1 + 0x34),(QString *)(iVar4 + 0x100));
    QIcon::operator=((QIcon *)(param_1 + 0x38),(QIcon *)(iVar4 + 0x104));
    QAbstractButton::iconSize();
    *(QPushButton **)(param_1 + 0x3c) = this;
    *(QStyleOptionButton **)(param_1 + 0x40) = param_1;
  }
  return;
}
