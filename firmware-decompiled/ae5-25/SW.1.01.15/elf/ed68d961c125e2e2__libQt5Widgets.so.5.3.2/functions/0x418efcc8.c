// 功能：QProgressBar：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418efcc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::initStyleOption(QStyleOptionProgressBar*) const */

void __thiscall QProgressBar::initStyleOption(QProgressBar *this,QStyleOptionProgressBar *param_1)

{
  QStyleOptionProgressBar *pQVar1;
  int iVar2;
  QStyleOptionProgressBar *local_14;

  if (param_1 != (QStyleOptionProgressBar *)0x0) {
    iVar2 = *(int *)(this + 4);
    local_14 = param_1;
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    if (*(int *)(iVar2 + 0x118) == 1) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x80;
    }
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar2 + 0x100);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 0x104);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x108);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar2 + 0x10c);
    param_1[0x44] = (QStyleOptionProgressBar)(*(byte *)(iVar2 + 0x110) & 1);
    (**(code **)(*(int *)this + 200))(&local_14,this);
    pQVar1 = *(QStyleOptionProgressBar **)(param_1 + 0x3c);
    *(QStyleOptionProgressBar **)(param_1 + 0x3c) = local_14;
    local_14 = pQVar1;
    FUN_4186e0ca(&local_14);
    if ((1 < *(int *)param_1) && (*(int *)(param_1 + 4) == 6)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar2 + 0x118);
      param_1[0x4c] = *(QStyleOptionProgressBar *)(iVar2 + 0x11c);
      param_1[0x4d] = (QStyleOptionProgressBar)(*(int *)(iVar2 + 0x120) == 1);
    }
  }
  return;
}
