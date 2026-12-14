// 功能：QList<DIALOG_INFO>::prepend：分配 0x1c 字节 DIALOG_INFO 并拷贝构造后插入列表头部。
// 名称：prepend
// 地址：0x145f9e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::prepend(DIALOG_INFO const&) */

void __thiscall QList<DIALOG_INFO>::prepend(QList<DIALOG_INFO> *this,DIALOG_INFO *param_1)

{
  undefined4 *puVar1;
  DIALOG_INFO *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::prepend();
    this_00 = operator_new(0x1c);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0,1);
    this_00 = operator_new(0x1c);
  }
  DIALOG_INFO::DIALOG_INFO(this_00,param_1);
  *puVar1 = this_00;
  return;
}
