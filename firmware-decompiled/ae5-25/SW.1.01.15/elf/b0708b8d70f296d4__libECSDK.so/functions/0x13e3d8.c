// 功能：OTAManager：检查 OTAUpdateViaNetwork。
// 名称：checkOTAUpdateViaNetwork
// 地址：0x13e3d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::checkOTAUpdateViaNetwork(std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::checkOTAUpdateViaNetwork(OTAManager *this,string *param_1)

{
  int iVar1;
  undefined1 *local_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 local_30 [20];

  uploadLogFilesByNetwork(this);
  uStack_4c = 0;
  local_48[0] = 0;
  local_34 = 0;
  local_30[0] = 0;
  local_50 = local_48;
  local_38 = local_30;
  createCheckUpdateRequest(this,(string *)&local_50,param_1);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
             Singleton<CarbitECSDK::NetworkOTA>::createInstance);
  iVar1 = NetworkOTA::batchCheckUpdate
                    (Singleton<CarbitECSDK::NetworkOTA>::sInstance,(string *)&local_50,
                     (string *)&local_38);
  if (iVar1 == 0) {
    ecLog(1,1,"DEBUG","[OTAManager]checkOTAUpdateViaNetwork: succeed in batchCheckUpdate");
    resolveBatchCheckUpdateResponse(this,(string *)&local_38);
  }
  else {
    ecLog(1,1,"DEBUG",
          "[OTAManager]checkOTAUpdateViaNetwork: failed to batchCheckUpdate because of NETWORK_UNAVAILABLE"
         );
    postOTANotify(this,-3);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  return 0;
}
