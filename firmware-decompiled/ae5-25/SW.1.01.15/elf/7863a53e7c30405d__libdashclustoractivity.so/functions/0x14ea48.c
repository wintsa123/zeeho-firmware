// 功能：功能未能确认；可见对 QString::QString、QtPrivate::RefCount::ref 的调用。
// 名称：GetIdByRow
// 地址：0x14ea48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::GetIdByRow(int) */

int DeviceListModel::GetIdByRow(int param_1)

{
  undefined4 *puVar1;
  RefCount *this;
  int in_r1;
  int in_r2;

  if ((in_r2 < 0) ||
     (*(int *)(*(int *)(in_r1 + 8) + 0xc) - *(int *)(*(int *)(in_r1 + 8) + 8) <= in_r2)) {
    QString::QString((QString *)param_1,"");
  }
  else {
    puVar1 = (undefined4 *)QList<DeviceListItemData*>::operator[](in_r1 + 8);
    this = *(RefCount **)*puVar1;
    *(RefCount **)param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return param_1;
}
