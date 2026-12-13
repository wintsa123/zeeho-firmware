// 功能：QLineEdit：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418e19da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::initStyleOption(QStyleOptionFrame*) const */

void __thiscall QLineEdit::initStyleOption(QLineEdit *this,QStyleOptionFrame *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 != (QStyleOptionFrame *)0x0) {
    iVar5 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    QWidget::contentsRect();
    *(undefined4 *)(param_1 + 0x10) = local_28;
    *(undefined4 *)(param_1 + 0x14) = uStack_24;
    *(undefined4 *)(param_1 + 0x18) = uStack_20;
    *(undefined4 *)(param_1 + 0x1c) = uStack_1c;
    bVar1 = *(byte *)(iVar5 + 0x110);
    uVar2 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      piVar3 = (int *)QWidget::style((QWidget *)this);
      uVar2 = (**(code **)(*piVar3 + 0x70))(piVar3,5,param_1,this);
    }
    uVar4 = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 0x30) = uVar2;
    *(uint *)(param_1 + 8) = uVar4 | 4;
    iVar5 = *(int *)(iVar5 + 0x100);
    *(undefined4 *)(param_1 + 0x34) = 0;
    bVar1 = *(byte *)(iVar5 + 0x24);
    *(undefined4 *)(param_1 + 0x38) = 0;
    if ((int)((uint)bVar1 << 0x1d) < 0) {
      *(uint *)(param_1 + 8) = uVar4 | 0x2000004;
    }
  }
  return;
}
