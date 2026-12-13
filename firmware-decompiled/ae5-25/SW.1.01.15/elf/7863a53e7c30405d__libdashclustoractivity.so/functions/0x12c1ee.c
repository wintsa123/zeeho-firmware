// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x12c1ee
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<RideDataInfo::InfoType>::append(RideDataInfo::InfoType const&) */

void __thiscall
QList<RideDataInfo::InfoType>::append(QList<RideDataInfo::InfoType> *this,InfoType *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    puVar2 = operator_new(4);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    puVar2 = operator_new(4);
  }
  *puVar2 = *(undefined4 *)param_1;
  *puVar1 = puVar2;
  return;
}
