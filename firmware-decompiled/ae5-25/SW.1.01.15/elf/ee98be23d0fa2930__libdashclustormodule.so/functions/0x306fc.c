// 功能：QList：插入元素。
// 名称：insert
// 地址：0x306fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhoneHistoryRecord>::insert(int, BtPhoneHistoryRecord const&) */

void __thiscall
QList<BtPhoneHistoryRecord>::insert
          (QList<BtPhoneHistoryRecord> *this,int param_1,BtPhoneHistoryRecord *param_2)

{
  undefined4 uVar1;

  if (**(uint **)this < 2) {
    uVar1 = QListData::insert((int)this);
    FUN_0002f306(uVar1,param_2);
  }
  else {
    uVar1 = detach_helper_grow(this,param_1,1);
    FUN_0002f306(uVar1,param_2);
  }
  return;
}
