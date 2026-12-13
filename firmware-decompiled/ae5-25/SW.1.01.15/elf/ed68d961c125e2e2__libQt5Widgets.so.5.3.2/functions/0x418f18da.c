// 功能：QScrollBar：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418f18da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollBar::initStyleOption(QStyleOptionSlider*) const */

void __thiscall QScrollBar::initStyleOption(QScrollBar *this,QStyleOptionSlider *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  QStyleOptionSlider *pQVar5;

  if (param_1 != (QStyleOptionSlider *)0x0) {
    iVar4 = *(int *)(this + 4);
    pQVar5 = param_1;
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar2 = *(int *)(iVar4 + 0x124);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar4 + 0x100);
    uVar3 = *(undefined4 *)(iVar4 + 0x104);
    *(int *)(param_1 + 0x38) = iVar2;
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar4 + 0x110);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar4 + 0x10c);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar4 + 0x118);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar4 + 0x108);
    param_1[0x4c] = SUB41((*(byte *)(iVar4 + 0x120) & 0xf) >> 3,0);
    if (iVar2 == 1) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x80;
    }
    if ((*(char *)(iVar4 + 0x159) != '\0') || (*(char *)(iVar4 + 0x158) == '\0')) {
      piVar1 = (int *)QWidget::style((QWidget *)this);
      iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0x61,0,this,0,pQVar5);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x20;
      }
    }
  }
  return;
}
