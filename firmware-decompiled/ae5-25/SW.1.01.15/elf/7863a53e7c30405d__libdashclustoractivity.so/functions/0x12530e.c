// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x12530e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<configListItem>::append(configListItem const&) */

void __thiscall QList<configListItem>::append(QList<configListItem> *this,configListItem *param_1)

{
  undefined4 *puVar1;
  configListItem *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(0x2c);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(0x2c);
  }
  configListItem::configListItem(this_00,param_1);
  *puVar1 = this_00;
  return;
}
