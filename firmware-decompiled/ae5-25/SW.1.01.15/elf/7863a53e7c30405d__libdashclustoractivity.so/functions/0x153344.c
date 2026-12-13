// 功能：功能未能确认；可见对 QString::QString、DeviceListModel::GetRowById 的调用。
// 名称：UpdateDeviceList
// 地址：0x153344
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::UpdateDeviceList() */

void __thiscall BtPhone::UpdateDeviceList(BtPhone *this)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *__s2;
  int *piVar4;
  DeviceListModel *pDVar5;
  QList<_BtBondedDeviceInfo> *this_00;
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  pDVar5 = *(DeviceListModel **)(this + 0xa0);
  if (*(int *)(*(int *)(this + 0xc4) + 0xc) == *(int *)(*(int *)(this + 0xc4) + 8)) {
    QString::QString((QString *)&local_38,&DAT_001a2e92);
    iVar1 = DeviceListModel::GetRowById(pDVar5,(QString *)&local_38);
    QString::~QString((QString *)&local_38);
    piVar4 = *(int **)(this + 0xa0);
    if (iVar1 == -1) {
      local_30 = 0;
      uStack_2c = 0;
      local_38 = iVar1;
      iStack_34 = iVar1;
      iVar2 = (**(code **)(*piVar4 + 0x3c))(piVar4,(QString *)&local_38);
      if (1 < iVar2) {
        pDVar5 = *(DeviceListModel **)(this + 0xa0);
        local_30 = 0;
        uStack_2c = 0;
        local_38 = iVar1;
        iStack_34 = iVar1;
        iVar1 = (**(code **)(*(int *)pDVar5 + 0x3c))(pDVar5,(QString *)&local_38);
        DeviceListModel::RemoveRows(pDVar5,0,iVar1 + -2);
      }
    }
    else {
      local_38 = 0xffffffff;
      iStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4,(QString *)&local_38);
      if (2 < iVar1) {
        pDVar5 = *(DeviceListModel **)(this + 0xa0);
        local_38 = 0xffffffff;
        iStack_34 = 0xffffffff;
        local_30 = 0;
        uStack_2c = 0;
        iVar1 = (**(code **)(*(int *)pDVar5 + 0x3c))(pDVar5,(QString *)&local_38);
        DeviceListModel::RemoveRows(pDVar5,0,iVar1 + -3);
      }
      DeleteDeleteDeviceItem(this);
    }
  }
  else {
    QString::QString((QString *)&local_38,&DAT_001a2e92);
    iVar1 = DeviceListModel::GetRowById(pDVar5,(QString *)&local_38);
    QString::~QString((QString *)&local_38);
    if (iVar1 == -1) {
      InsertDeleteDeviceItem(this);
    }
    local_38 = 0xffffffff;
    iStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QString *)&local_38);
    if (2 < iVar1) {
      pDVar5 = *(DeviceListModel **)(this + 0xa0);
      local_38 = 0xffffffff;
      iStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      iVar1 = (**(code **)(*(int *)pDVar5 + 0x3c))(pDVar5,(QString *)&local_38);
      DeviceListModel::RemoveRows(pDVar5,0,iVar1 + -3);
    }
    iVar1 = 0;
    this_00 = (QList<_BtBondedDeviceInfo> *)(this + 0xc4);
    while( true ) {
      if (*(int *)(*(int *)(this + 0xc4) + 0xc) - *(int *)(*(int *)(this + 0xc4) + 8) <= iVar1)
      break;
      local_38 = 0xffffffff;
      iStack_34 = 0xffffffff;
      local_30 = 0;
      uStack_2c = 0;
      iVar2 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                        (*(int **)(this + 0xa0),(QString *)&local_38);
      puVar3 = (undefined4 *)QList<_BtBondedDeviceInfo>::operator[](this_00,iVar1);
      AddDevice(this,iVar2 + -2,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],puVar3[5],puVar3[6],
                puVar3[7],puVar3[8],puVar3[9]);
      iVar2 = QList<_BtBondedDeviceInfo>::operator[](this_00,iVar1);
      if (*(int *)(iVar2 + 0x24) == 2) {
        puVar3 = (undefined4 *)QList<_BtBondedDeviceInfo>::operator[](this_00,iVar1);
        *(undefined4 *)(this + 0xcc) = *puVar3;
        *(undefined2 *)(this + 0xd0) = *(undefined2 *)(puVar3 + 1);
        __s2 = (void *)QList<_BtBondedDeviceInfo>::operator[](this_00,iVar1);
        iVar2 = memcmp(this + 0xd2,__s2,6);
        if (iVar2 == 0) {
          *(undefined4 *)(this + 0xd2) = 0;
          *(undefined2 *)(this + 0xd6) = 0;
        }
      }
      iVar1 = iVar1 + 1;
    }
  }
  iVar2 = *(int *)(this + 0x38);
  local_38 = 0xffffffff;
  iStack_34 = 0xffffffff;
  local_30 = 0;
  uStack_2c = 0;
  iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),(QString *)&local_38)
  ;
  if (iVar2 < iVar1) {
    if (*(int *)(this + 0x38) < 0) {
      *(undefined4 *)(this + 0x38) = 0;
    }
  }
  else {
    local_38 = 0xffffffff;
    iStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))
                      (*(int **)(this + 0xa0),(QString *)&local_38);
    *(int *)(this + 0x38) = iVar1 + -1;
  }
  QTableView::selectRow(*(int *)(this + 0xa8));
  return;
}
