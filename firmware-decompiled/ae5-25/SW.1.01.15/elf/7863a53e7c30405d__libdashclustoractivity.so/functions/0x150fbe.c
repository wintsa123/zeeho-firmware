// 功能：功能未能确认；可见对 size、QtPrivate::RefCount::ref 的调用。
// 名称：GetRowById
// 地址：0x150fbe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::GetRowById(QString) */

int __thiscall DeviceListModel::GetRowById(DeviceListModel *this,QString *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  RefCount *local_1c;

  iVar3 = 0;
  local_1c = (RefCount *)param_2;
  while( true ) {
    iVar1 = QList<DeviceListItemData*>::size((QList<DeviceListItemData*> *)(this + 8));
    if (iVar1 <= iVar3) {
      return -1;
    }
    puVar2 = (undefined4 *)QList<DeviceListItemData*>::operator[]((int)(this + 8));
    local_1c = *(RefCount **)*puVar2;
    QtPrivate::RefCount::ref(local_1c);
    iVar1 = operator==((QString *)&local_1c,param_2);
    QString::~QString((QString *)&local_1c);
    if (iVar1 != 0) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
