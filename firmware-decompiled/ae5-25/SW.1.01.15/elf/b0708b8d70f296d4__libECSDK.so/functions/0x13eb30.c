// 功能：实现 uploadReqFiles：处理相关业务逻辑；调用 CarbitECSDK::OTAManager::uploadReqFiles、Json::Value::Value、Json::Value::~Value、uploadFile、ecLog，使用字符串 "cnt"，并访问全局量 LAB_0013ed12，根据条件分支处理。
// 名称：uploadReqFiles
// 地址：0x13eb30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::uploadReqFiles() */

int __thiscall CarbitECSDK::OTAManager::uploadReqFiles(OTAManager *this)

{
  OTAManager *pOVar1;
  Value *pVVar2;
  int iVar3;
  int iVar4;
  OTAManager *pOVar5;
  long local_a4;
  Value aVStack_a0 [24];
  Value aVStack_88 [24];
  Value aVStack_70 [24];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [20];

  Json::Value::Value(aVStack_a0,0);
  Json::Value::Value(aVStack_88,0);
  uStack_54 = 0;
  local_50[0] = 0;
  local_58 = local_50;
  pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"cnt");
  Json::Value::Value((Value *)&local_40,*(uint *)(this + 0x50));
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"type");
  Json::Value::Value((Value *)&local_40,1);
  Json::Value::operator=(pVVar2,(Value *)&local_40);
  Json::Value::~Value((Value *)&local_40);
  pOVar1 = this + 0x48;
  pOVar5 = *(OTAManager **)pOVar1;
  if (pOVar5 != pOVar1) {
    iVar4 = 0;
    do {
      iVar3 = uploadFile(this,(OTAFile *)(pOVar5 + 8),(string *)&local_58);
      if (iVar3 != 0) {
        ecLog(1,4,"ERROR","[OTAManager]uploadReqFiles: failed to uploadFile by FTP");
        iVar4 = -3;
        goto LAB_0013ed12;
      }
      Json::Value::clear(aVStack_a0);
      local_a4 = 0;
      local_3c = 0;
      local_38[0] = 0;
      local_40 = local_38;
      computeFileMd5(this,(string *)(pOVar5 + 0x44),(string *)&local_40,&local_a4);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"fileName");
      Json::Value::Value(aVStack_70,(string *)(pOVar5 + 0x2c));
      Json::Value::operator=(pVVar2,aVStack_70);
      Json::Value::~Value(aVStack_70);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"filePath");
      Json::Value::Value(aVStack_70,(string *)&local_58);
      Json::Value::operator=(pVVar2,aVStack_70);
      Json::Value::~Value(aVStack_70);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"fileLength");
      Json::Value::Value(aVStack_70,(longlong)local_a4);
      Json::Value::operator=(pVVar2,aVStack_70);
      Json::Value::~Value(aVStack_70);
      pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"fileMd5");
      Json::Value::Value(aVStack_70,(string *)&local_40);
      Json::Value::operator=(pVVar2,aVStack_70);
      Json::Value::~Value(aVStack_70);
      if (*(int *)(pOVar5 + 0x60) != 0) {
        pVVar2 = (Value *)Json::Value::operator[](aVStack_a0,"binFile");
        Json::Value::Value(aVStack_70,(string *)(pOVar5 + 0x5c));
        Json::Value::operator=(pVVar2,aVStack_70);
        Json::Value::~Value(aVStack_70);
      }
      pVVar2 = (Value *)Json::Value::operator[](aVStack_88,"data");
      pVVar2 = (Value *)Json::Value::operator[](pVVar2,iVar4);
      Json::Value::Value(aVStack_70,aVStack_a0);
      Json::Value::operator=(pVVar2,aVStack_70);
      Json::Value::~Value(aVStack_70);
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      pOVar5 = *(OTAManager **)pOVar5;
      iVar4 = iVar4 + 1;
    } while (pOVar5 != pOVar1);
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECSDKImp>::sOnceFlag,
             Singleton<CarbitECSDK::ECSDKImp>::createInstance);
  iVar4 = ECSDKImp::sendNotifyOTAFtpFile(Singleton<CarbitECSDK::ECSDKImp>::sInstance,(uint)local_40)
  ;
  iVar3 = iVar4;
  ecLog(1,2,"INFO","[OTAManager]uploadReqFiles: sendNotifyOTAFtpFile, ret=%d",iVar4);
  if (iVar4 == 0) {
    if (local_40 == local_38) goto LAB_0013ed12;
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]uploadReqFiles: failed to sendNotifyOTAFtpFile",iVar3);
    if (local_40 == local_38) goto LAB_0013ed12;
  }
  operator_delete(local_40);
LAB_0013ed12:
  if (local_58 != local_50) {
    operator_delete(local_58);
  }
  Json::Value::~Value(aVStack_88);
  Json::Value::~Value(aVStack_a0);
  return iVar4;
}
