// 功能：DeviceManager：设置 AndroidAppMaxProcesses。
// 名称：setAndroidAppMaxProcesses
// 地址：0x11829c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DeviceManager::setAndroidAppMaxProcesses() */

int __thiscall CarbitECSDK::DeviceManager::setAndroidAppMaxProcesses(DeviceManager *this)

{
  int iVar1;
  int iVar2;
  int local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined1 local_48 [16];
  undefined1 *local_38;
  uint local_34;
  undefined1 local_30 [16];

  local_54 = 0;
  local_4c = 0;
  local_48[0] = 0;
  local_34 = 0;
  local_30[0] = 0;
  local_50 = local_48;
  local_38 = local_30;
  iVar1 = getAndroidVersion(this,&local_54);
  ecLog(1,1,"DEBUG","[DeviceManager]setAndroidAppMaxProcesses android os sdk = %d",local_54);
  if ((iVar1 == 0) && (0x1e < local_54)) {
    std::__cxx11::string::_M_replace
              ((string *)&local_38,0,local_34,
               "shell dumpsys activity settings | grep max_phantom_processes",0x3c);
    exeCommand((string *)this,(string *)&local_38);
    ecLog(1,3,&DAT_0029ecec,
          "[DeviceManager]setAndroidAppMaxProcesses max android app processes = %s",local_50);
    iVar2 = std::__cxx11::string::find((string *)&local_50,"2147483647",0,10);
    if (iVar2 == -1) {
      std::__cxx11::string::_M_replace
                ((string *)&local_38,0,local_34,
                 "shell /system/bin/device_config set_sync_disabled_for_tests persistent",0x46);
      local_4c = 0;
      *local_50 = 0;
      exeCommand((string *)this,(string *)&local_38);
      ecLog(1,2,"INFO","[DeviceManager]setAndroidAppMaxProcesses step 1 result = %s",local_50);
      std::__cxx11::string::_M_replace
                ((string *)&local_38,0,local_34,
                 "shell /system/bin/device_config put activity_manager max_phantom_processes 2147483647"
                 ,0x55);
      local_4c = 0;
      *local_50 = 0;
      exeCommand((string *)this,(string *)&local_38);
      ecLog(1,2,"INFO","[DeviceManager]setAndroidAppMaxProcesses step 2 result = %s",local_50);
      std::__cxx11::string::_M_replace
                ((string *)&local_38,0,local_34,
                 "shell dumpsys activity settings | grep max_phantom_processes",0x3c);
      local_4c = 0;
      *local_50 = 0;
      exeCommand((string *)this,(string *)&local_38);
      ecLog(1,2,"INFO","[DeviceManager]setAndroidAppMaxProcesses step 3 result = %s",local_50);
      iVar2 = std::__cxx11::string::find((string *)&local_50,"2147483647",0,10);
      if (iVar2 == -1) {
        iVar1 = -3;
      }
    }
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return iVar1;
}
