// 功能：构造 QList 对象。
// 名称：QList
// 地址：0x159200
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<DeviceListItemData*>::QList(QList<DeviceListItemData*> const&) */

QList * QList<DeviceListItemData*>::QList(QList *param_1)

{
  RefCount *this;
  int iVar1;
  int *in_r1;

  this = (RefCount *)*in_r1;
  *(RefCount **)param_1 = this;
  iVar1 = QtPrivate::RefCount::ref(this);
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *(int *)param_1;
    FUN_00158c0e(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *in_r1 + 0x10 + *(int *)(*in_r1 + 8) * 4);
  }
  return param_1;
}
