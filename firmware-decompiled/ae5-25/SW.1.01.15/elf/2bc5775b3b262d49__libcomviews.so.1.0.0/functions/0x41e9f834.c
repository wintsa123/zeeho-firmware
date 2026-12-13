// 功能：功能未能确认；可见对 at、QtPrivate::RefCount::ref 的调用。
// 名称：itemClicked
// 地址：0x41e9f834
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::itemClicked(int) */

void ComDeviceSelect::itemClicked(int param_1)

{
  undefined4 *puVar1;
  int in_r1;
  int iVar2;
  RefCount *local_14 [2];

  if ((-1 < in_r1) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 8),
     in_r1 < *(int *)(iVar2 + 0xc) - *(int *)(iVar2 + 8))) {
    puVar1 = (undefined4 *)
             QList<ComDeviceInfo>::at((QList<ComDeviceInfo> *)(*(int *)(param_1 + 0x1c) + 8),in_r1);
    local_14[0] = (RefCount *)*puVar1;
    QtPrivate::RefCount::ref(local_14[0]);
    selectDeviceSig((ComDeviceSelect *)param_1,(QString *)local_14);
    QString::~QString((QString *)local_14);
  }
  return;
}
