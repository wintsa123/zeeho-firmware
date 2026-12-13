// 功能：QAbstractAnimation：设置 Direction。
// 名称：setDirection
// 地址：0x414d43f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::setDirection(QAbstractAnimation::Direction) */

void __thiscall QAbstractAnimation::setDirection(QAbstractAnimation *this,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  void *apvStack_210 [128];

  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0x44) == param_2) {
    return;
  }
  iVar1 = state(this);
  if (iVar1 == 0) {
    if (param_2 == 1) {
      uVar2 = (**(code **)(*(int *)this + 0x30))(this);
      *(int *)(iVar3 + 0x54) = *(int *)(iVar3 + 0x50) + -1;
      *(undefined4 *)(iVar3 + 0x4c) = uVar2;
    }
    else {
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      *(undefined4 *)(iVar3 + 0x54) = 0;
    }
  }
  if (*(char *)(iVar3 + 0x59) != '\0') {
    FUN_414d42ee();
  }
  iVar1 = *(int *)this;
  *(int *)(iVar3 + 0x44) = param_2;
  (**(code **)(iVar1 + 0x3c))(this,param_2);
  if (*(char *)(iVar3 + 0x59) != '\0') {
    FUN_414d3ef4();
  }
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,apvStack_210 + 0x80);
  return;
}
