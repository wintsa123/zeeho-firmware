// 功能：功能未能确认；可见对 QAudioDeviceInfo::availableDevices、QAudioDeviceInfo::deviceName 的调用。
// 名称：FUN_00015948
// 地址：0x15948
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015948(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_20;
  undefined4 *local_1c;

  local_1c = (undefined4 *)param_1[4];
  param_1[4] = &QListData::shared_null;
  local_20 = param_1;
  FUN_00015598(&local_1c);
  local_1c = (undefined4 *)param_1[5];
  param_1[5] = &QListData::shared_null;
  iVar2 = 0;
  FUN_00015598(&local_1c);
  local_20 = &QListData::shared_null;
  QAudioDeviceInfo::availableDevices(&local_1c,0);
  puVar1 = local_20;
  local_20 = local_1c;
  local_1c = puVar1;
  FUN_00015a68(&local_1c);
  while( true ) {
    if ((int)(local_20[3] - local_20[2]) <= iVar2) break;
    QAudioDeviceInfo::deviceName();
    FUN_000155ae(param_1 + 4,&local_1c);
    FUN_000150d4(&local_1c);
    iVar2 = iVar2 + 1;
    QAudioDeviceInfo::deviceName();
    FUN_000155ae(param_1 + 5,&local_1c);
    FUN_000150d4(&local_1c);
  }
  FUN_00015a68(&local_20);
  return;
}
