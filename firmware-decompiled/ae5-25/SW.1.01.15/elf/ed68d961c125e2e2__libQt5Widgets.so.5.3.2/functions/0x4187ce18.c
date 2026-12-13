// 功能：QLayout：设置 Spacing。
// 名称：setSpacing
// 地址：0x4187ce18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::setSpacing(int) */

void __thiscall QLayout::setSpacing(QLayout *this,int param_1)

{
  QBoxLayout *this_00;
  int *piVar1;
  int iVar2;
  int iVar3;

  this_00 = (QBoxLayout *)QMetaObject::cast((QObject *)&QBoxLayout::staticMetaObject);
  if (this_00 != (QBoxLayout *)0x0) {
    QBoxLayout::setSpacing(this_00,param_1);
    return;
  }
  piVar1 = (int *)QMetaObject::cast((QObject *)&QGridLayout::staticMetaObject);
  if (piVar1 != (int *)0x0) {
    iVar2 = piVar1[1];
    iVar3 = *piVar1;
    *(int *)(iVar2 + 0xac) = param_1;
    *(int *)(iVar2 + 0xb0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x4187abe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x30))();
    return;
  }
  piVar1 = (int *)QMetaObject::cast((QObject *)&QFormLayout::staticMetaObject);
  if (piVar1 == (int *)0x0) {
    *(int *)(*(int *)(this + 4) + 0x40) = param_1;
                    /* WARNING: Could not recover jumptable at 0x4187ce86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)this + 0x30))(this);
    return;
  }
  iVar2 = piVar1[1];
  iVar3 = *piVar1;
  *(int *)(iVar2 + 0xcc) = param_1;
  *(int *)(iVar2 + 0xd0) = param_1;
                    /* WARNING: Could not recover jumptable at 0x41878c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar3 + 0x30))();
  return;
}
