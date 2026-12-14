// 功能：实现 decodeDouble：解析输入并执行相应处理流程；调用 Json::OurReader::decodeDouble、Value::Value、currentValue、Value::swapPayload、Value::setOffsetStart，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：decodeDouble
// 地址：0x176334
// 组件：libECSDK.so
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
