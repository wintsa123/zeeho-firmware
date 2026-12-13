// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x40530
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QList<DIALOG_INFO>::append(DIALOG_INFO const&) */

void __thiscall QList<DIALOG_INFO>::append(QList<DIALOG_INFO> *this,DIALOG_INFO *param_1)

{
  undefined4 *puVar1;
  DIALOG_INFO *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(0x1c);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(0x1c);
  }
  DIALOG_INFO::DIALOG_INFO(this_00,param_1);
  *puVar1 = this_00;
  return;
}
