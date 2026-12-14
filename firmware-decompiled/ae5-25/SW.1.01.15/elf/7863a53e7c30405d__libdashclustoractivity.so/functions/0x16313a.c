// 功能：设备列表模型 data 访问：校验 index 有效后返回封装 DeviceListItemData* 的 QVariant（注册元类型），无效时返回无效 QVariant。
// 名称：data
// 地址：0x16313a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::data(QModelIndex const&, int) const */

DeviceListModel * __thiscall
DeviceListModel::data(DeviceListModel *this,QModelIndex *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = QModelIndex::isValid((QModelIndex *)param_2);
  if (iVar1 != 0) {
    iVar3 = *(int *)(param_1 + 8);
    iVar1 = *(int *)param_2;
    iVar4 = *(int *)(iVar3 + 8);
    if (iVar1 <= *(int *)(iVar3 + 0xc) - iVar4) {
      iVar2 = QMetaTypeId<DeviceListItemData*>::qt_metatype_id();
      QVariant::QVariant((QVariant *)this,iVar2,(void *)(iVar3 + 0x10 + (iVar4 + iVar1) * 4),1);
      return this;
    }
  }
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  return this;
}
