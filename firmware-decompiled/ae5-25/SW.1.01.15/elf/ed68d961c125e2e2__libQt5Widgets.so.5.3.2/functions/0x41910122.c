// 功能：功能未能确认；可见对 removeSelectedText、internalInsert 的调用。
// 名称：insert
// 地址：0x41910122
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::insert(QString const&) */

void __thiscall QWidgetLineControl::insert(QWidgetLineControl *this,QString *param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x74);
  removeSelectedText(this);
  internalInsert(this,param_1);
  finishChange(this,iVar1,false,true);
  return;
}
