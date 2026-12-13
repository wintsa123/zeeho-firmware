// 功能：P2CService：处理 AppAdbShellCmd。
// 名称：handleAppAdbShellCmd
// 地址：0x10b750
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CService::handleAppAdbShellCmd(CarbitECSDK::CmdBase&, void const*, unsigned int)
    */

undefined4 __thiscall
CarbitECSDK::P2CService::handleAppAdbShellCmd
          (P2CService *this,CmdBase *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  Value *pVVar3;
  bool bVar4;
  char *pcVar5;
  undefined4 local_150 [3];
  undefined4 local_144;
  Value aVStack_140 [24];
  undefined1 *local_128 [2];
  undefined1 auStack_120 [16];
  char *local_110;
  uint local_10c;
  undefined4 local_108 [4];
  undefined1 *local_f8 [2];
  undefined1 auStack_f0 [16];
  char *local_e0;
  size_t local_dc;
  undefined4 local_d8 [5];
  Reader aRStack_c4 [160];

  local_128[0] = auStack_120;
  FUN_00109cf0((string *)local_128,"shell ","");
  local_110 = (char *)local_108;
  FUN_00109cf0((string *)&local_110,"transport is not adb","");
  iVar2 = PXC::getTransportType(*(PXC **)(this + 0x290));
  Json::Reader::Reader(aRStack_c4);
  Json::Value::Value(aVStack_140,0);
  local_f8[0] = auStack_f0;
  FUN_00109cf0((string *)local_f8,param_2,(int)param_2 + param_3);
  local_144 = *(undefined4 *)(param_1 + 0xc);
  local_150[0] = 0x20411;
  if (iVar2 == 0) {
    iVar2 = Json::Reader::parse(aRStack_c4,(string *)local_f8,aVStack_140,true);
    if (iVar2 != 0) {
      pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"cmd");
      iVar2 = Json::Value::isString(pVVar3);
      if (iVar2 != 0) {
        Json::Value::operator[](aVStack_140,"cmd");
        Json::Value::asString_abi_cxx11_();
        std::__cxx11::string::_M_append((string *)local_128,local_e0,local_dc);
        if (local_e0 != (char *)local_d8) {
          operator_delete(local_e0);
        }
        std::call_once<void(&)()>
                  ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
                   Singleton<CarbitECSDK::DeviceManager>::createInstance);
        DeviceManager::exeCommand
                  (Singleton<CarbitECSDK::DeviceManager>::sInstance,(string *)local_128);
      }
    }
  }
  else {
    ecLog(1,4,"ERROR",
          "[P2CService]handleAppAdbShellCmd: current transport:%d is not EC_TRANSPORT_ANDROID_USB_ADB, no allow exec adb shell cmd"
          ,iVar2);
  }
  Json::Value::clear(aVStack_140);
  pVVar3 = (Value *)Json::Value::operator[](aVStack_140,"result");
  Json::Value::Value((Value *)&local_e0,(string *)&local_110);
  Json::Value::operator=(pVVar3,(Value *)&local_e0);
  Json::Value::~Value((Value *)&local_e0);
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_e0);
  uVar1 = local_108[0];
  pcVar5 = local_110;
  if (local_e0 == (char *)local_d8) {
    local_10c = local_dc;
    if (local_dc != 0) {
      if (local_dc == 1) {
        *local_110 = (char)local_d8[0];
        local_10c = local_dc;
      }
      else {
        memcpy(local_110,local_d8,local_dc);
        local_10c = local_dc;
      }
    }
    local_110[local_10c] = '\0';
  }
  else {
    bVar4 = local_110 == (char *)local_108;
    local_110 = local_e0;
    local_10c = local_dc;
    if ((bVar4) || (local_108[0] = local_d8[0], pcVar5 == (char *)0x0)) {
      local_108[0] = local_d8[0];
      local_e0 = (char *)local_d8;
    }
    else {
      local_e0 = pcVar5;
      local_d8[0] = uVar1;
    }
  }
  local_dc = 0;
  *local_e0 = '\0';
  if (local_e0 != (char *)local_d8) {
    operator_delete(local_e0);
  }
  pcVar5 = local_110;
  ecLog(1,1,"DEBUG","[P2CService]handleAppAdbShellCmd cmd:%s, result:%s",local_128[0],local_110);
  iVar2 = PXCService::sendCMD((PXCService *)this,(CmdBase *)local_150,local_110,local_10c);
  if (iVar2 != 0) {
    ecLog(1,4,"ERROR","[P2CService]handleAppAdbShellCmd: sendCMD failed, cmdType: 0x%X",0x20411,
          pcVar5);
  }
  if (local_f8[0] != auStack_f0) {
    operator_delete(local_f8[0]);
  }
  Json::Value::~Value(aVStack_140);
  Json::Reader::~Reader(aRStack_c4);
  if (local_110 != (char *)local_108) {
    operator_delete(local_110);
  }
  if (local_128[0] != auStack_120) {
    operator_delete(local_128[0]);
  }
  return 0;
}
