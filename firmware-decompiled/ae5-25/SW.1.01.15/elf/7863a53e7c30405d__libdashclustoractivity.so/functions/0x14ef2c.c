// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x14ef2c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<OperatorWidget*>::append(OperatorWidget* const&) */

void __thiscall
QList<OperatorWidget*>::append(QList<OperatorWidget*> *this,OperatorWidget **param_1)

{
  undefined4 *puVar1;
  OperatorWidget *pOVar2;

  if (**(uint **)this < 2) {
    pOVar2 = *param_1;
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = pOVar2;
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    *puVar1 = *param_1;
  }
  return;
}
