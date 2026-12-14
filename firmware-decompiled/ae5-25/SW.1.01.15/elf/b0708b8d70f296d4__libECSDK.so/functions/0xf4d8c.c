// 功能：实现 getWifiDirectLocalServiceInfo：查询、读取或获取所需数据；调用 CarbitECSDK::ECSDKImp::getWifiDirectLocalServiceInfo、Json::Value::Value、ECContext::getCarUUID_abi_cxx11_、Json::Value::~Value、ECContext::getCarDescription，使用字符串 "huid"，并访问全局量 DAT_00000010，根据条件分支处理。
// 名称：getWifiDirectLocalServiceInfo
// 地址：0xf4d8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::getWifiDirectLocalServiceInfo(std::__cxx11::string&) */

void __thiscall CarbitECSDK::ECSDKImp::getWifiDirectLocalServiceInfo(ECSDKImp *this,string *param_1)

{
  Value *pVVar1;
  string *psVar2;
  int iVar3;
  undefined4 uVar4;
  Value aVStack_1b0 [24];
  Value aVStack_198 [24];
  string *local_180;
  void *local_17c;
  undefined4 local_178 [2];
  uint local_170;
  undefined1 *local_16c [2];
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  Json::Value::Value(aVStack_1b0,0);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_1b0,"huid");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar2 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,psVar2);
  Json::Value::operator=(pVVar1,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_1b0,"huname");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar3 = ECContext::getCarDescription(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)&local_180,(char *)(iVar3 + 0x44));
  Json::Value::operator=(pVVar1,(Value *)&local_180);
  Json::Value::~Value((Value *)&local_180);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_1b0,"flavor");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  Json::Value::Value(aVStack_198,local_170);
  Json::Value::operator=(pVVar1,aVStack_198);
  Json::Value::~Value(aVStack_198);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c[0] != auStack_164) {
    operator_delete(local_16c[0]);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  pVVar1 = (Value *)Json::Value::operator[](aVStack_1b0,"channel");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  Json::Value::Value(aVStack_198,(int)local_180);
  Json::Value::operator=(pVVar1,aVStack_198);
  Json::Value::~Value(aVStack_198);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c[0] != auStack_164) {
    operator_delete(local_16c[0]);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  pVVar1 = (Value *)Json::Value::operator[](aVStack_1b0,"packagename");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  ECContext::getConfig();
  Json::Value::Value(aVStack_198,(string *)local_16c);
  Json::Value::operator=(pVVar1,aVStack_198);
  Json::Value::~Value(aVStack_198);
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  if (local_64 != auStack_5c) {
    operator_delete(local_64);
  }
  if (local_7c != auStack_74) {
    operator_delete(local_7c);
  }
  if (local_94 != auStack_8c) {
    operator_delete(local_94);
  }
  if (local_ac != auStack_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != auStack_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != auStack_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != auStack_ec) {
    operator_delete(local_f4);
  }
  if (local_10c != auStack_104) {
    operator_delete(local_10c);
  }
  if (local_124 != auStack_11c) {
    operator_delete(local_124);
  }
  if (local_13c != auStack_134) {
    operator_delete(local_13c);
  }
  if (local_154 != auStack_14c) {
    operator_delete(local_154);
  }
  if (local_16c[0] != auStack_164) {
    operator_delete(local_16c[0]);
  }
  if (local_17c != (void *)0x0) {
    operator_delete(local_17c);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
             Singleton<CarbitECSDK::WifiManager>::createInstance);
  iVar3 = WifiManager::getWifiPort(Singleton<CarbitECSDK::WifiManager>::sInstance);
  if (0 < iVar3) {
    pVVar1 = (Value *)Json::Value::operator[](aVStack_1b0,"port");
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::WifiManager>::sOnceFlag,
               Singleton<CarbitECSDK::WifiManager>::createInstance);
    uVar4 = WifiManager::getWifiPort(Singleton<CarbitECSDK::WifiManager>::sInstance);
    __gnu_cxx::__to_xstring<std::__cxx11::string,char>
              ((_func_int_char_ptr_uint_char_ptr___va_list *)&local_180,(uint)vsnprintf,
               &DAT_00000010,"%d",uVar4);
    Json::Value::Value(aVStack_198,(string *)&local_180);
    Json::Value::operator=(pVVar1,aVStack_198);
    Json::Value::~Value(aVStack_198);
    if (local_180 != (string *)local_178) {
      operator_delete(local_180);
    }
  }
  Json::Value::toStyledString_abi_cxx11_((Value *)&local_180);
  psVar2 = *(string **)param_1;
  if (local_180 == (string *)local_178) {
    if (local_17c != (void *)0x0) {
      if (local_17c == (void *)0x1) {
        *psVar2 = local_178[0]._0_1_;
        psVar2 = *(string **)param_1;
      }
      else {
        memcpy(psVar2,(string *)local_178,(size_t)local_17c);
        psVar2 = *(string **)param_1;
      }
    }
    *(void **)(param_1 + 4) = local_17c;
    psVar2[(int)local_17c] = (string)0x0;
  }
  else {
    *(string **)param_1 = local_180;
    *(void **)(param_1 + 4) = local_17c;
    if (psVar2 == param_1 + 8) {
      *(undefined4 *)(param_1 + 8) = local_178[0];
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = local_178[0];
      if (psVar2 != (string *)0x0) {
        local_180 = psVar2;
        local_178[0] = uVar4;
        goto LAB_000f51a4;
      }
    }
    local_180 = (string *)local_178;
  }
LAB_000f51a4:
  local_17c = (void *)0x0;
  *local_180 = (string)0x0;
  if (local_180 != (string *)local_178) {
    operator_delete(local_180);
  }
  Json::Value::~Value(aVStack_1b0);
  return;
}
