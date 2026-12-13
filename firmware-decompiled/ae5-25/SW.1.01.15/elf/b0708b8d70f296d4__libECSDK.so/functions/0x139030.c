// 功能：OTAManager：通知 FtpDownloadProgress。
// 名称：notifyFtpDownloadProgress
// 地址：0x139030
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::notifyFtpDownloadProgress(std::__cxx11::string const&, float) */

int __thiscall
CarbitECSDK::OTAManager::notifyFtpDownloadProgress(OTAManager *this,string *param_1,float param_2)

{
  Value *pVVar1;
  int iVar2;
  undefined4 uVar3;
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"file");
  Json::Value::Value((Value *)local_40,param_1);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"progress");
  Json::Value::Value((Value *)local_40,(double)param_2);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_58,"cnt");
  Json::Value::Value((Value *)local_40,1);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_58,"data");
  pVVar1 = (Value *)Json::Value::operator[](pVVar1,0);
  Json::Value::Value((Value *)local_40,aVStack_70);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)local_40);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
             Singleton<CarbitECSDK::ECSDKImp>::createInstance);
  iVar2 = ECSDKImp::sendNotifyOTAFtpFileDownload
                    (Singleton<CarbitECSDK::ECSDKImp>::sInstance,(uint)local_40[0]);
  uVar3 = *(undefined4 *)param_1;
  ecLog(1,2,"INFO",
        "[OTAManager]notifyFtpDownloadProgress: sendNotifyOTAFtpFileDownload file=%s, progress=%f, ret=%d"
        ,uVar3);
  if (iVar2 != 0) {
    ecLog(1,4,"ERROR",
          "[OTAManager]notifyFtpDownloadProgress: failed to sendNotifyOTAFtpFileDownload",uVar3);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  return iVar2;
}
