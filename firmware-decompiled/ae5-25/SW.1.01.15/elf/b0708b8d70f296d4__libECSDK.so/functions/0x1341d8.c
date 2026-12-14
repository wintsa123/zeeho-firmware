// 功能：实现 getXDevice[abi:cxx11]：查询、读取或获取所需数据；调用 CarbitECSDK::NetworkOTA::getXDevice_abi_cxx11_、Json::Value::Value、Base64::Base64、Json::Value::~Value、ECContext::getCarUUID_abi_cxx11_，使用字符串 "longitude"，根据条件分支处理，返回处理结果。
// 名称：getXDevice[abi:cxx11]
// 地址：0x1341d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getXDevice[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getXDevice_abi_cxx11_(NetworkOTA *this)

{
  Value *pVVar1;
  string *psVar2;
  Base64 aBStack_98 [16];
  Value aVStack_88 [24];
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  Json::Value::Value(aVStack_88,0);
  Json::Value::Value(aVStack_70,0);
  Base64::Base64(aBStack_98);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"longitude");
  Json::Value::Value((Value *)local_40,0);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"latitude");
  Json::Value::Value((Value *)local_40,0);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"device_id");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar2 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  Json::Value::Value((Value *)local_40,psVar2);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"model");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"resolution");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"resolution");
  Json::Value::Value((Value *)local_40,0);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"os");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"mac");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"imei");
  getImei_abi_cxx11_((NetworkOTA *)local_40);
  Json::Value::Value(aVStack_58,(string *)local_40);
  Json::Value::operator=(pVVar1,aVStack_58);
  Json::Value::~Value(aVStack_58);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"imsi");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"phone_num");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"carrier");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"bluetooth");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"area");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"network");
  Json::Value::Value((Value *)local_40,"");
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_88,"location");
  Json::Value::Value((Value *)local_40,aVStack_70);
  Json::Value::operator=(pVVar1,(Value *)local_40);
  Json::Value::~Value((Value *)local_40);
  Json::Value::toStyledString_abi_cxx11_((Value *)local_40);
  Base64::base64_encode_http((string *)this);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  Base64::~Base64(aBStack_98);
  Json::Value::~Value(aVStack_70);
  Json::Value::~Value(aVStack_88);
  return this;
}
