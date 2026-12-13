// 功能：功能未能确认；函数体调用了 FUN_419032ce、FUN_41903db6。
// 名称：indexOf
// 地址：0x41903580
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::indexOf(QWidget*) const */

undefined4 __thiscall QToolBox::indexOf(QToolBox *this,QWidget *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if ((param_1 == (QWidget *)0x0) || (iVar1 = FUN_419032ce(iVar3), iVar1 == 0)) {
    return 0xffffffff;
  }
  uVar2 = FUN_41903db6(iVar3 + 0x124,iVar1,0);
  return uVar2;
}
