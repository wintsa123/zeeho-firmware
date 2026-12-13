// 功能：功能未能确认；可见对 Json::Reader::Reader、Json::Value::Value 的调用。
// 名称：resolveUpdateReportResponse
// 地址：0x136ffc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::resolveUpdateReportResponse(std::__cxx11::string const&) */

undefined4 __thiscall
CarbitECSDK::OTAManager::resolveUpdateReportResponse(OTAManager *this,string *param_1)

{
  int iVar1;
  Value *pVVar2;
  undefined4 uVar3;
  Value aVStack_c8 [28];
  Reader aRStack_ac [156];

  Json::Reader::Reader(aRStack_ac);
  Json::Value::Value(aVStack_c8,0);
  iVar1 = Json::Reader::parse(aRStack_ac,param_1,aVStack_c8,true);
  if (iVar1 != 0) {
    pVVar2 = (Value *)Json::Value::operator[](aVStack_c8,"code");
    iVar1 = Json::Value::isInt(pVVar2);
    if (iVar1 != 0) {
      pVVar2 = (Value *)Json::Value::operator[](aVStack_c8,"code");
      iVar1 = Json::Value::asInt(pVVar2);
      uVar3 = 0;
      if (iVar1 == 0) goto LAB_00137044;
    }
  }
  uVar3 = 0xfffffffd;
LAB_00137044:
  Json::Value::~Value(aVStack_c8);
  Json::Reader::~Reader(aRStack_ac);
  return uVar3;
}
