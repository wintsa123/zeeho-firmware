// 功能：调用 DeviceListModel::DataChanged 处理状态变化。
// 名称：slot_connectFailedTimer
// 地址：0x15268c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtPhone::slot_connectFailedTimer() */

void __thiscall BtPhone::slot_connectFailedTimer(BtPhone *this)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QList<DeviceListItemData*> *this_00;
  BtPhone *__s2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  uint local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x1a9;
  local_24 = "../Menu/MenuSet/connection/btphone.cpp";
  local_20 = "void BtPhone::slot_connectFailedTimer()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_connectFailedTimer");
  QDebug::operator<<(pQVar1,0x1a9);
  __s2 = this + 0xd2;
  QDebug::~QDebug(aQStack_30);
  iVar4 = 0;
  local_2c = 0;
  local_28 = local_28 & 0xffff0000;
  iVar2 = memcmp(&local_2c,__s2,6);
  if (iVar2 != 0) {
    this_00 = (QList<DeviceListItemData*> *)(*(int *)(this + 0xa0) + 8);
    for (; iVar2 = QList<DeviceListItemData*>::size(this_00), iVar4 < iVar2; iVar4 = iVar4 + 1) {
      piVar3 = (int *)QList<DeviceListItemData*>::operator[]((int)this_00);
      if (*(int *)(*piVar3 + 0x1c) == 0) {
        piVar3 = (int *)QList<DeviceListItemData*>::operator[]((int)this_00);
        iVar2 = memcmp((void *)(*(int *)(*piVar3 + 0x28) + 8),__s2,6);
        if (iVar2 == 0) {
          iVar2 = DeviceListModel::GetInfo(*(DeviceListModel **)(this + 0xa0),iVar4);
          **(undefined4 **)(iVar2 + 0x28) = 4;
          *(undefined1 *)(iVar2 + 0x10) = 0;
          DeviceListModel::DataChanged(*(DeviceListModel **)(this + 0xa0),iVar4);
          QList<_BTAddr>::append((QList<_BTAddr> *)(this + 200),__s2);
          *(undefined4 *)(this + 0xd2) = 0;
          *(undefined2 *)(this + 0xd6) = 0;
          break;
        }
      }
    }
  }
  QTimer::stop();
  return;
}
