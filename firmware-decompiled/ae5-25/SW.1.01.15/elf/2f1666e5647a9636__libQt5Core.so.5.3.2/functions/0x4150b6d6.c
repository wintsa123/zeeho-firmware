// 功能：功能未能确认；可见对 QVariant::constData 的调用。
// 名称：weakPointerFromVariant_internal
// 地址：0x4150b6d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::weakPointerFromVariant_internal(QVariant const&) */

QtSharedPointer * __thiscall
QtSharedPointer::weakPointerFromVariant_internal(QtSharedPointer *this,QVariant *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)::QVariant::constData(param_1);
  iVar2 = *piVar1;
  iVar3 = piVar1[1];
  *(int *)this = iVar2;
  *(int *)(this + 4) = iVar3;
  if (iVar2 != 0) {
    FUN_414d7b82();
  }
  return this;
}
