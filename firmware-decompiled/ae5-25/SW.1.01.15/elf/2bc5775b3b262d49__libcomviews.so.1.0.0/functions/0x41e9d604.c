// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41e9d604
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<EntranceInfo_t>::append(EntranceInfo_t const&) */

void __thiscall QList<EntranceInfo_t>::append(QList<EntranceInfo_t> *this,EntranceInfo_t *param_1)

{
  undefined4 *puVar1;
  EntranceInfo_t *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(0x10);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(0x10);
  }
  EntranceInfo_t::EntranceInfo_t(this_00,param_1);
  *puVar1 = this_00;
  return;
}
