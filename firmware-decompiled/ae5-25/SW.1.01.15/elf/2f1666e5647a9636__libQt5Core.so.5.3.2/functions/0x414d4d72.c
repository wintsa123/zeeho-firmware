// 功能：功能未能确认；函数体调用了 FUN_414d4c08。
// 名称：start
// 地址：0x414d4d72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::start(QAbstractAnimation::DeletionPolicy) */

void __thiscall QAbstractAnimation::start(QAbstractAnimation *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 0x40) == 2) {
    return;
  }
  *(bool *)(iVar1 + 0x58) = param_2 != 0;
  FUN_414d4c08(iVar1,2);
  return;
}
