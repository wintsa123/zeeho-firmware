// 功能：OTAManager：创建 CheckUpdateRequest。
// 名称：createCheckUpdateRequest
// 地址：0x136c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::createCheckUpdateRequest(std::__cxx11::string&, std::__cxx11::string
   const&) */

void __thiscall
CarbitECSDK::OTAManager::createCheckUpdateRequest(OTAManager *this,string *param_1,string *param_2)

{
  Value *pVVar1;
  OTAManager *pOVar2;
  int iVar3;
  OTAManager *pOVar4;
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  pOVar4 = this + 0x48;
  if (pOVar4 != *(OTAManager **)(this + 0x48)) {
    Json::Value::Value(aVStack_70,0);
    Json::Value::Value(aVStack_58,0);
    pOVar2 = *(OTAManager **)(this + 0x48);
    if (pOVar4 != pOVar2) {
      iVar3 = 0;
      do {
        Json::Value::clear(aVStack_70);
        pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"softwareId");
        Json::Value::Value((Value *)local_40,(string *)(pOVar2 + 0xc));
        Json::Value::operator=(pVVar1,(Value *)local_40);
        Json::Value::~Value((Value *)local_40);
        pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"versionCode");
        Json::Value::Value((Value *)local_40,*(int *)(pOVar2 + 0x24));
        Json::Value::operator=(pVVar1,(Value *)local_40);
        Json::Value::~Value((Value *)local_40);
        pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"language");
        Json::Value::Value((Value *)local_40,param_2);
        Json::Value::operator=(pVVar1,(Value *)local_40);
        Json::Value::~Value((Value *)local_40);
        pVVar1 = (Value *)Json::Value::operator[](aVStack_58,"context");
        pVVar1 = (Value *)Json::Value::operator[](pVVar1,"data");
        pVVar1 = (Value *)Json::Value::operator[](pVVar1,iVar3);
        Json::Value::Value((Value *)local_40,aVStack_70);
        Json::Value::operator=(pVVar1,(Value *)local_40);
        Json::Value::~Value((Value *)local_40);
        pOVar2 = *(OTAManager **)pOVar2;
        iVar3 = iVar3 + 1;
      } while (pOVar4 != pOVar2);
    }
    Json::Value::toStyledString_abi_cxx11_((Value *)local_40);
    std::__cxx11::string::operator=(param_1,(string *)local_40);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    Json::Value::~Value(aVStack_58);
    Json::Value::~Value(aVStack_70);
  }
  return;
}
