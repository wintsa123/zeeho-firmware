// 功能：ECSDKFrameContext：读取 值。
// 名称：getValue<std::__cxx11::string>
// 地址：0x5b50c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* bool ECSDKFrameWork::ECSDKFrameContext::getValue<std::__cxx11::string >(Json::Value const&,
   std::__cxx11::string const&, std::__cxx11::string&) */

bool __thiscall
ECSDKFrameWork::ECSDKFrameContext::getValue<std::__cxx11::string>
          (ECSDKFrameContext *this,Value *param_1,string *param_2,string *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  Value *pVVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  Json::Value::Value((Value *)local_38,param_3);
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
      local_38[0] = (undefined1 *)Json::Value::asInt(pVVar4);
      std::__cxx11::string::_M_assign(param_3);
      break;
    case 2:
      pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
      local_38[0] = (undefined1 *)Json::Value::asUInt(pVVar4);
      std::__cxx11::string::_M_assign(param_3);
      break;
    case 4:
      Json::Value::operator[](param_1,param_2);
      Json::Value::asString_abi_cxx11_();
      std::__cxx11::string::_M_assign(param_3);
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
      break;
    case 5:
      pVVar4 = (Value *)Json::Value::operator[](param_1,param_2);
      uVar1 = Json::Value::asBool(pVVar4);
      local_38[0] = (undefined1 *)CONCAT31(local_38[0]._1_3_,uVar1);
      std::__cxx11::string::_M_assign(param_3);
    }
  }
  return SUB41(iVar3,0);
}
