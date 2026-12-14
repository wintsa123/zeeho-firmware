// 功能：Json::OurReader::decodeDouble（单参数重载），解码浮点数并写回当前 Value。
// 名称：decodeDouble
// 地址：0x6e8a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeDouble(Json::OurReader::Token&) */

int __thiscall Json::OurReader::decodeDouble(OurReader *this,Token *param_1)

{
  int iVar1;
  Value *pVVar2;
  Value aVStack_30 [28];

  Value::Value(aVStack_30,0);
  iVar1 = decodeDouble(this,param_1,aVStack_30);
  if (iVar1 != 0) {
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,aVStack_30);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(int *)(param_1 + 8) - *(int *)(this + 0x68));
  }
  Value::~Value(aVStack_30);
  return iVar1;
}
