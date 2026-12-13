// 功能：OTAManager：创建 CheckUpdateRequest。
// 名称：createCheckUpdateRequest
// 地址：0x13af0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::createCheckUpdateRequest(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&, std::__cxx11::string const&) */

void __thiscall
CarbitECSDK::OTAManager::createCheckUpdateRequest(OTAManager *this,vector *param_1,string *param_2)

{
  Value *pVVar1;
  int *piVar2;
  int *piVar3;
  OTAManager *pOVar4;
  Value aVStack_70 [24];
  Value aVStack_58 [24];
  uint *local_40;
  int local_3c;
  uint local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  Json::Value::Value(aVStack_70,0);
  Json::Value::Value(aVStack_58,0);
  for (pOVar4 = *(OTAManager **)(this + 0x48); pOVar4 != this + 0x48;
      pOVar4 = *(OTAManager **)pOVar4) {
    Json::Value::clear(aVStack_58);
    Json::Value::clear(aVStack_70);
    pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"softwareId");
    Json::Value::Value((Value *)&local_40,(string *)(pOVar4 + 0xc));
    Json::Value::operator=(pVVar1,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"versionCode");
    Json::Value::Value((Value *)&local_40,*(int *)(pOVar4 + 0x24));
    Json::Value::operator=(pVVar1,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    pVVar1 = (Value *)Json::Value::operator[](aVStack_70,"language");
    Json::Value::Value((Value *)&local_40,param_2);
    Json::Value::operator=(pVVar1,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    pVVar1 = (Value *)Json::Value::operator[](aVStack_58,"context");
    pVVar1 = (Value *)Json::Value::operator[](pVVar1,"data");
    Json::Value::Value((Value *)&local_40,aVStack_70);
    Json::Value::operator=(pVVar1,(Value *)&local_40);
    Json::Value::~Value((Value *)&local_40);
    Json::Value::toStyledString_abi_cxx11_((Value *)&local_40);
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 == *(int **)(param_1 + 8)) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
      _M_realloc_insert<std::__cxx11::string>
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)param_1,piVar2
                 ,(Value *)&local_40);
    }
    else {
      piVar3 = piVar2;
      if (piVar2 == (int *)0x0) {
      }
      else {
        *piVar2 = (int)(piVar2 + 2);
        if (local_40 == &local_38) {
          piVar2[2] = local_38;
          piVar2[3] = iStack_34;
          piVar2[4] = iStack_30;
          piVar2[5] = iStack_2c;
          piVar3 = *(int **)(param_1 + 4);
        }
        else {
          *piVar2 = (int)local_40;
          piVar2[2] = local_38;
        }
        piVar2[1] = local_3c;
        local_3c = 0;
        local_38 = local_38 & 0xffffff00;
        local_40 = &local_38;
      }
      *(int **)(param_1 + 4) = piVar3 + 6;
    }
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
  }
  Json::Value::~Value(aVStack_58);
  Json::Value::~Value(aVStack_70);
  return;
}
