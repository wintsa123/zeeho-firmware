// 功能：功能未能确认；函数体调用了 FUN_414f5570。
// 名称：daysTo
// 地址：0x414f18b8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::daysTo(QDate const&) const */

undefined8 __thiscall QDate::daysTo(QDate *this,QDate *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_414f5570();
  if ((iVar1 == 0) && (iVar1 = FUN_414f5570(param_1), iVar1 == 0)) {
    iVar1 = *(uint *)param_1 - *(uint *)this;
    iVar2 = (*(int *)(param_1 + 4) - *(int *)(this + 4)) - (uint)(*(uint *)param_1 < *(uint *)this);
  }
  else {
    iVar1 = 0;
    iVar2 = 0;
  }
  return CONCAT44(iVar2,iVar1);
}
