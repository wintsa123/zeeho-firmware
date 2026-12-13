// 功能：RVMirror：清除 RV。
// 名称：clearRV
// 地址：0xf813c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f82be) */
/* CarbitECSDK::RVMirror::clearRV() */

undefined4 CarbitECSDK::RVMirror::clearRV(void)

{
  string *psVar1;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell /data/local/tmp/easyconnrv -quit","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell /data/local/tmp/easyconnrv_pie -quit","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell /data/local/tmp/easyconn -quit","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell /data/local/tmp/easyconn_pie -quit","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell /data/local/tmp/easyrv -quit","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell /data/local/tmp/easyrv_pie -quit","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  psVar1 = Singleton<CarbitECSDK::DeviceManager>::sInstance;
  local_38[0] = auStack_30;
  FUN_000f7d14((string *)local_38,"shell rm -rf /data/local/tmp/*","");
  DeviceManager::exeCommand(psVar1,(string *)local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  return 0;
}
