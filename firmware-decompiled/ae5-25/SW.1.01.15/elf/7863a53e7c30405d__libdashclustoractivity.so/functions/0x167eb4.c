// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_connectFailedTimer
// 地址：0x167eb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::slot_connectFailedTimer() */

void __thiscall BtFindDevice::slot_connectFailedTimer(BtFindDevice *this)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  BtFindDevice *__s2;
  int iVar6;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  uint local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  local_30 = 0xd7;
  local_2c = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_28 = "void BtFindDevice::slot_connectFailedTimer()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_38,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_connectFailedTimer");
  QDebug::operator<<(pQVar1,0xd7);
  __s2 = this + 0xc2;
  QDebug::~QDebug(aQStack_38);
  iVar5 = 0;
  local_34 = 0;
  local_30 = local_30 & 0xffff0000;
  iVar2 = memcmp(&local_34,__s2,6);
  if (iVar2 != 0) {
    iVar2 = *(int *)(this + 0xa0);
    iVar6 = iVar2 + 8;
    for (; iVar4 = *(int *)(iVar2 + 8), iVar5 < *(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8);
        iVar5 = iVar5 + 1) {
      piVar3 = (int *)QList<DeviceListItemData*>::operator[](iVar6);
      if (*(int *)(*piVar3 + 0x1c) == 0) {
        piVar3 = (int *)QList<DeviceListItemData*>::operator[](iVar6);
        iVar4 = memcmp((void *)(*(int *)(*piVar3 + 0x28) + 8),__s2,6);
        if (iVar4 == 0) {
          iVar2 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar5);
          **(undefined4 **)(iVar2 + 0x28) = 4;
          *(undefined1 *)(iVar2 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar5);
          QList<_BTAddr>::append((QList<_BTAddr> *)(this + 0xb8),__s2);
          *(undefined4 *)(this + 0xc2) = 0;
          *(undefined2 *)(this + 0xc6) = 0;
          return;
        }
      }
    }
  }
  return;
}
