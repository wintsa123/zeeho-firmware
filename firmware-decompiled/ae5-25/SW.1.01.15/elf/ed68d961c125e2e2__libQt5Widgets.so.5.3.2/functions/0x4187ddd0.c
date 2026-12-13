// 功能：QLayout：移除 Widget。
// 名称：removeWidget
// 地址：0x4187ddd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::removeWidget(QWidget*) */

void __thiscall QLayout::removeWidget(QLayout *this,QWidget *param_1)

{
  int *piVar1;
  QWidget *pQVar2;
  int iVar3;

  iVar3 = 0;
  while (piVar1 = (int *)(**(code **)(*(int *)this + 0x4c))(this,iVar3), piVar1 != (int *)0x0) {
    pQVar2 = (QWidget *)(**(code **)(*piVar1 + 0x34))();
    if (param_1 == pQVar2) {
      piVar1 = (int *)(**(code **)(*(int *)this + 0x50))(this,iVar3);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      (**(code **)(*(int *)this + 0x30))(this);
    }
    else {
      iVar3 = iVar3 + 1;
    }
  }
  return;
}
