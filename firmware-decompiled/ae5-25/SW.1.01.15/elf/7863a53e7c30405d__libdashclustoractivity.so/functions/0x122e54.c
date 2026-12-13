// 功能：QMap：按下标访问元素。
// 名称：operator[]
// 地址：0x122e54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QList<BtPhoneHistoryRecord> >::operator[](QString const&) */

int QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *in_r1;
  undefined4 uVar3;
  undefined4 in_r3;
  int iVar4;
  int iVar5;
  undefined4 *local_28;
  undefined4 local_24;

  local_24 = in_r3;
  detach((QMap<QString,QList<BtPhoneHistoryRecord>> *)param_1);
  iVar1 = QMapData<QString,QList<BtPhoneHistoryRecord>>::findNode
                    (*(QMapData<QString,QList<BtPhoneHistoryRecord>> **)param_1,in_r1);
  if (iVar1 == 0) {
    local_28 = &QListData::shared_null;
    detach((QMap<QString,QList<BtPhoneHistoryRecord>> *)param_1);
    iVar2 = *(int *)(*(int *)param_1 + 0xc);
    iVar5 = *(int *)param_1 + 8;
    while (iVar4 = iVar2, iVar4 != 0) {
      iVar2 = operator<((QString *)(iVar4 + 0xc),in_r1);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 4);
        iVar1 = iVar4;
      }
      else {
        iVar2 = *(int *)(iVar4 + 8);
      }
      iVar5 = iVar4;
    }
    if ((iVar1 == 0) || (iVar2 = operator<(in_r1,(QString *)(iVar1 + 0xc)), iVar2 != 0)) {
      iVar1 = QMapData<QString,QList<BtPhoneHistoryRecord>>::createNode
                        (*(QString **)param_1,(QList *)in_r1,(QMapNode *)&local_28,SUB41(iVar5,0));
    }
    else if (*(undefined4 **)(iVar1 + 0x10) != local_28) {
      QList<BtPhoneHistoryRecord>::QList
                ((QList<BtPhoneHistoryRecord> *)&local_24,(QList *)&local_28);
      uVar3 = *(undefined4 *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = local_24;
      local_24 = uVar3;
      QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_24);
    }
    QList<BtPhoneHistoryRecord>::~QList((QList<BtPhoneHistoryRecord> *)&local_28);
  }
  return iVar1 + 0x10;
}
