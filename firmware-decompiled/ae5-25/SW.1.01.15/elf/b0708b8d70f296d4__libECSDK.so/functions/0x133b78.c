// 功能：功能未能确认；可见对 Json::Value::Value、Base64::Base64 的调用。
// 名称：getXClient[abi:cxx11]
// 地址：0x133b78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::getXClient[abi:cxx11]() */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::getXClient_abi_cxx11_(NetworkOTA *this)

{
  Value *pVVar1;
  Base64 aBStack_58 [16];
  Value aVStack_48 [24];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  Json::Value::Value(aVStack_48,0);
  Base64::Base64(aBStack_58);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_48,"package_name");
  Json::Value::Value((Value *)local_30,"");
  Json::Value::operator=(pVVar1,(Value *)local_30);
  Json::Value::~Value((Value *)local_30);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_48,"version_name");
  Json::Value::Value((Value *)local_30,"");
  Json::Value::operator=(pVVar1,(Value *)local_30);
  Json::Value::~Value((Value *)local_30);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_48,"version_code");
  Json::Value::Value((Value *)local_30,"");
  Json::Value::operator=(pVVar1,(Value *)local_30);
  Json::Value::~Value((Value *)local_30);
  pVVar1 = (Value *)Json::Value::operator[](aVStack_48,"channel");
  Json::Value::Value((Value *)local_30,"");
  Json::Value::operator=(pVVar1,(Value *)local_30);
  Json::Value::~Value((Value *)local_30);
  Json::Value::toStyledString_abi_cxx11_((Value *)local_30);
  Base64::base64_encode_http((string *)this);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  Base64::~Base64(aBStack_58);
  Json::Value::~Value(aVStack_48);
  return this;
}
