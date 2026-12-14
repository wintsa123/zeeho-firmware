// 功能：实现 resolveCheckUpdateResponse：解析输入并执行相应处理流程；调用 CarbitECSDK::OTAManager::resolveCheckUpdateResponse、Json::Reader::Reader、Json::Value::Value、Json::Reader::parse、Json::Value::isInt，使用字符串 "code"，并访问全局量 LAB_00136f54，根据条件分支处理。
// 名称：resolveCheckUpdateResponse
// 地址：0x136dec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::resolveCheckUpdateResponse(std::__cxx11::string const&,
   CarbitECSDK::OTAManager::OTAResult&) */

undefined4 CarbitECSDK::OTAManager::resolveCheckUpdateResponse(string *param_1,OTAResult *param_2)

{
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  Value aVStack_130 [24];
  Value aVStack_118 [24];
  undefined1 *local_100;
  undefined1 auStack_f8 [16];
  undefined1 *local_e8;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [20];
  Reader aRStack_b4 [156];

  Json::Reader::Reader(aRStack_b4);
  Json::Value::Value(aVStack_130,0);
  Json::Value::Value(aVStack_118,0);
  iVar1 = Json::Reader::parse(aRStack_b4,(string *)param_2,aVStack_130,true);
  if (iVar1 != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_130,"code");
    iVar1 = Json::Value::isInt(pVVar2);
    if (iVar1 != 0) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_130,"code");
      iVar1 = Json::Value::asInt(pVVar2);
      if (iVar1 == 0) {
        pVVar2 = (Value *)Json::Value::operator[](aVStack_130,"context");
        iVar1 = Json::Value::isObject(pVVar2);
        if (iVar1 != 0) {
          pVVar2 = (Value *)Json::Value::operator[](aVStack_130,"context");
          pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
          iVar1 = Json::Value::isObject(pVVar2);
          if (iVar1 != 0) {
            pVVar2 = (Value *)Json::Value::operator[](aVStack_130,"context");
            pVVar2 = (Value *)Json::Value::operator[](pVVar2,"data");
            Json::Value::Value((Value *)local_d0,pVVar2);
            Json::Value::operator=(aVStack_118,(Value *)local_d0);
            Json::Value::~Value((Value *)local_d0);
            pVVar2 = (Value *)Json::Value::operator[](aVStack_118,"pkgPath");
            iVar1 = Json::Value::isString(pVVar2);
            if (iVar1 != 0) {
              pVVar2 = (Value *)Json::Value::operator[](aVStack_118,"pkgMd5");
              iVar1 = Json::Value::isString(pVVar2);
              if (iVar1 != 0) {
                pVVar2 = (Value *)Json::Value::operator[](aVStack_118,"versionCode");
                iVar1 = Json::Value::isInt(pVVar2);
                if (iVar1 != 0) {
                  pVVar2 = (Value *)Json::Value::operator[](aVStack_118,"softwareId");
                  iVar1 = Json::Value::isString(pVVar2);
                  if (iVar1 != 0) {
                    Json::Value::operator[](aVStack_118,"pkgMd5");
                    Json::Value::asString_abi_cxx11_();
                    Json::Value::operator[](aVStack_118,"pkgPath");
                    Json::Value::asString_abi_cxx11_();
                    Json::Value::operator[](aVStack_118,"softwareId");
                    Json::Value::asString_abi_cxx11_();
                    pVVar2 = (Value *)Json::Value::operator[](aVStack_118,"versionCode");
                    Json::Value::asInt(pVVar2);
                    if (local_d0[0] != auStack_c8) {
                      operator_delete(local_d0[0]);
                    }
                    if (local_e8 != auStack_e0) {
                      operator_delete(local_e8);
                    }
                    uVar3 = 0;
                    if (local_100 != auStack_f8) {
                      operator_delete(local_100);
                    }
                    goto LAB_00136f54;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar3 = 0xfffffffd;
LAB_00136f54:
  Json::Value::~Value(aVStack_118);
  Json::Value::~Value(aVStack_130);
  Json::Reader::~Reader(aRStack_b4);
  return uVar3;
}
