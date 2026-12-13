// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：UpdateDeviceList
// 地址：0x167c1c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::UpdateDeviceList() */

void __thiscall BtFindDevice::UpdateDeviceList(BtFindDevice *this)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  QModelIndex *pQVar5;
  QVector<int> aQStack_4c [4];
  QModelIndex aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  RemoveUnPairedFailed(this);
  DeviceListModel::ClearList();
  for (iVar4 = 0; iVar1 = QList<BtFoundDeviceInfo>::size((QList<BtFoundDeviceInfo> *)(this + 0xb4)),
      iVar4 < iVar1; iVar4 = iVar4 + 1) {
    puVar2 = (undefined4 *)
             QList<BtFoundDeviceInfo>::operator[]((QList<BtFoundDeviceInfo> *)(this + 0xb4),iVar4);
    AddDevice(this,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5],puVar2[6],puVar2[7],
              puVar2[8],puVar2[9]);
  }
  iVar4 = 0;
  while( true ) {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QVector *)&local_38);
    if (iVar1 <= iVar4) break;
    iVar1 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar4);
    puVar2 = *(undefined4 **)(iVar1 + 0x28);
    iVar3 = memcmp(this + 0xbc,puVar2 + 2,6);
    if (iVar3 == 0) {
      *puVar2 = 2;
      iVar1 = memcmp(this + 0xbc,this + 0xc2,6);
      if (iVar1 == 0) {
        *(undefined4 *)(this + 0xc2) = 0;
        *(undefined2 *)(this + 0xc6) = 0;
      }
    }
    else {
      iVar3 = memcmp(this + 0xc2,puVar2 + 2,6);
      if (iVar3 == 0) {
        pQVar5 = *(QModelIndex **)(this + 0xa0);
        *puVar2 = 1;
        *(undefined1 *)(iVar1 + 0x10) = 1;
        QAbstractItemView::currentIndex();
        QAbstractItemView::currentIndex();
        QVector<int>::QVector((int)aQStack_4c);
        QAbstractItemModel::dataChanged(pQVar5,aQStack_48,(QVector *)&local_38);
        QVector<int>::~QVector(aQStack_4c);
      }
    }
    iVar4 = iVar4 + 1;
  }
  iVar1 = *(int *)(this + 0x38);
  local_38 = 0xffffffff;
  uStack_34 = 0xffffffff;
  local_30 = 0;
  uStack_2c = 0;
  iVar4 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),(QVector *)&local_38)
  ;
  if (iVar1 < iVar4) {
    if (*(int *)(this + 0x38) < 0) {
      *(undefined4 *)(this + 0x38) = 0;
    }
  }
  else {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar4 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QVector *)&local_38);
    *(int *)(this + 0x38) = iVar4 + -1;
  }
  QTableView::selectRow(*(int *)(this + 0xa8));
  return;
}
