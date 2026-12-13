// 功能：功能未能确认；可见对 addChildLayout 的调用。
// 名称：adoptLayout
// 地址：0x4187d610
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::adoptLayout(QLayout*) */

bool __thiscall QLayout::adoptLayout(QLayout *this,QLayout *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 4) + 8);
  addChildLayout(this,param_1);
  return iVar1 == 0;
}
