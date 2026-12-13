// 功能：功能未能确认；可见对 QModelIndex::isValid、qt_metatype_id 的调用。
// 名称：data
// 地址：0x11b978
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::data(QModelIndex const&, int) const */

ListModel * __thiscall ListModel::data(ListModel *this,QModelIndex *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;

  iVar1 = QModelIndex::isValid((QModelIndex *)param_2);
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)param_2 <= *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      pvVar2 = *(void **)(iVar1 + (*(int *)(iVar1 + 8) + *(int *)param_2) * 4 + 0x10);
      iVar1 = QMetaTypeId<configListItem>::qt_metatype_id();
      QVariant::QVariant((QVariant *)this,iVar1,pvVar2,0);
      return this;
    }
  }
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  return this;
}
