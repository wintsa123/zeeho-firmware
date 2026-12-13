// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：insertSpacerItem
// 地址：0x418776f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBoxLayout::insertSpacerItem(int, QSpacerItem*) */

void __thiscall QBoxLayout::insertSpacerItem(QBoxLayout *this,int param_1,QSpacerItem *param_2)

{
  int iVar1;
  QBoxLayout *pQVar2;
  undefined4 *local_1c;
  QSpacerItem *pQStack_18;

  iVar1 = *(int *)(this + 4);
  pQVar2 = this;
  local_1c = (undefined4 *)param_1;
  pQStack_18 = param_2;
  if (param_1 < 0) {
    param_1 = FUN_41878350(iVar1 + 0x70);
  }
  local_1c = operator_new(0xc);
  *local_1c = param_2;
  local_1c[1] = 0;
  *(undefined1 *)(local_1c + 2) = 1;
  FUN_41878538(iVar1 + 0x70,param_1,&local_1c,1,pQVar2);
  (**(code **)(*(int *)this + 0x30))(this);
  return;
}
