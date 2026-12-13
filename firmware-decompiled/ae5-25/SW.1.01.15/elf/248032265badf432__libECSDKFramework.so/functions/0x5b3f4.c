// 功能：ECSDKFrameContext：读取 值。
// 名称：getValue<bool>
// 地址：0x5b3f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* bool ECSDKFrameWork::ECSDKFrameContext::getValue<bool>(Json::Value const&, std::__cxx11::string
   const&, bool&) */

bool __thiscall
ECSDKFrameWork::ECSDKFrameContext::getValue<bool>
          (ECSDKFrameContext *this,Value *param_1,string *param_2,bool *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  Value *pVVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  Json::Value::Value((Value *)local_38,*param_3);
  iVar2 = Json::Value::type((Value *)local_38);
  Json::Value::~Value((Value *)local_38);
  iVar3 = Json::Value::isMember(param_1,param_2);
  if (iVar3 != 0) {
    pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
    iVar5 = Json::Value::type(pVVar4);
    if (iVar2 != iVar5) {
      uVar7 = *(undefined4 *)param_2;
      pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
      uVar6 = Json::Value::type(pVVar4);
      ecLog(0x10,4,"ERROR",
            "[ECSDKFrameContext]:getValue error, key:%s, source type:%u, target type:%u",uVar7,uVar6
            ,iVar2);
      return false;
    }
    pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
    uVar6 = Json::Value::type(pVVar4);
    switch(uVar6) {
    case 1:
      pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
      bVar1 = (bool)Json::Value::asInt(pVVar4);
      *param_3 = bVar1;
      break;
    case 2:
      pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
      bVar1 = (bool)Json::Value::asUInt(pVVar4);
      *param_3 = bVar1;
      break;
    case 4:
      Json::Value::operator[](param_1,param_2);
      Json::Value::asString_abi_cxx11_();
      *param_3 = (bool)local_38[0]._0_1_;
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
      break;
    case 5:
      pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
      bVar1 = (bool)Json::Value::asBool(pVVar4);
      *param_3 = bVar1;
    }
  }
  return SUB41(iVar3,0);
}
