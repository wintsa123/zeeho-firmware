// 功能：QSlider：初始化 StyleOption。
// 名称：initStyleOption
// 地址：0x418f23c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::initStyleOption(QStyleOptionSlider*) const */

void __thiscall QSlider::initStyleOption(QSlider *this,QStyleOptionSlider *param_1)

{
  int iVar1;
  QStyleOptionSlider QVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_1 != (QStyleOptionSlider *)0x0) {
    iVar4 = *(int *)(this + 4);
    QStyleOption::init((QStyleOption *)param_1,(QWidget *)this);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar1 = *(int *)(iVar4 + 0x124);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar4 + 0x104);
    uVar3 = *(undefined4 *)(iVar4 + 0x100);
    *(int *)(param_1 + 0x38) = iVar1;
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar4 + 0x13c);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar4 + 0x138);
    if (iVar1 == 1) {
      QVar2 = SUB41((*(byte *)(iVar4 + 0x120) & 0xf) >> 3,0);
      if (*(int *)(param_1 + 0xc) == 1) {
        QVar2 = (QStyleOptionSlider)((byte)QVar2 ^ 1);
      }
    }
    else {
      QVar2 = SUB41(((*(byte *)(iVar4 + 0x120) ^ 8) & 0xf) >> 3,0);
    }
    param_1[0x4c] = QVar2;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar4 + 0x110);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar4 + 0x10c);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(iVar4 + 0x118);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar4 + 0x108);
    if (iVar1 == 1) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x80;
    }
  }
  return;
}
