// 功能：QStringListModel：设置 数据。
// 名称：setData
// 地址：0x4158e252
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4158e2ea) */
/* WARNING: Removing unreachable block (ram,0x4158e2be) */
/* WARNING: Removing unreachable block (ram,0x4158e2fa) */
/* QStringListModel::setData(QModelIndex const&, QVariant const&, int) */

undefined4 __thiscall
QStringListModel::setData(QStringListModel *this,QModelIndex *param_1,QVariant *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  QStringListModel *pQVar3;
  QModelIndex *local_24;
  QVariant *pQStack_20;

  iVar2 = *(int *)param_1;
  if (((iVar2 < 0) ||
      (*(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8) <= iVar2)) ||
     ((param_3 & 0xfffffffdU) != 0)) {
    uVar1 = 0;
  }
  else {
    pQVar3 = this;
    local_24 = param_1;
    pQStack_20 = param_2;
    ::QVariant::toString();
    FUN_414f58b6(this + 8);
    QString::operator=((QString *)
                       (*(int *)(this + 8) + 0x10 + (iVar2 + *(int *)(*(int *)(this + 8) + 8)) * 4),
                       (QString *)&local_24);
    FUN_414d7bdc((QString *)&local_24);
    local_24 = (QModelIndex *)QArrayData::shared_null;
    FUN_4150a12c((QString *)&local_24,0,1,8,pQVar3);
    *(int *)(local_24 + *(int *)(local_24 + 0xc) + *(int *)(local_24 + 4) * 4) = param_3;
    *(int *)(local_24 + 4) = *(int *)(local_24 + 4) + 1;
    QAbstractItemModel::dataChanged((QAbstractItemModel *)this,param_1,param_1,(QVector *)&local_24)
    ;
    FUN_4150a048((QString *)&local_24);
    uVar1 = 1;
  }
  return uVar1;
}
