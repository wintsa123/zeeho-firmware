// 功能：QItemEditorFactory：创建 Editor。
// 名称：createEditor
// 地址：0x41950b86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemEditorFactory::createEditor(int, QWidget*) const */

undefined4 __thiscall
QItemEditorFactory::createEditor(QItemEditorFactory *this,int param_1,QWidget *param_2)

{
  int *piVar1;
  QItemEditorFactory *pQVar2;
  undefined4 uVar3;
  int local_1c;
  QWidget *pQStack_18;
  undefined4 local_14;

  local_14 = 0;
  local_1c = param_1;
  pQStack_18 = param_2;
  piVar1 = (int *)FUN_41951016(this + 4,&local_1c,&local_14,0,this);
  if (piVar1 == (int *)0x0) {
    pQVar2 = (QItemEditorFactory *)defaultFactory((QItemEditorFactory *)0x0);
    if (this == pQVar2) {
      return 0;
    }
    uVar3 = (**(code **)(*(int *)pQVar2 + 8))(pQVar2,local_1c,param_2);
  }
  else {
    uVar3 = (**(code **)(*piVar1 + 8))(piVar1,param_2);
  }
  return uVar3;
}
