// 功能：实现 decodeString：解析输入并执行相应处理流程；调用 Json::OurReader::decodeString、Value::Value、currentValue、Value::swapPayload、Value::setOffsetStart，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：decodeString
// 地址：0x1769a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::decodeString(Json::OurReader::Token&) */

int __thiscall Json::OurReader::decodeString(OurReader *this,Token *param_1)

{
  int iVar1;
  Value *pVVar2;
  Value aVStack_50 [24];
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 local_30 [20];

  local_34 = 0;
  local_30[0] = 0;
  local_38 = local_30;
  iVar1 = decodeString(this,param_1,(string *)&local_38);
  if (iVar1 != 0) {
    Value::Value(aVStack_50,(string *)&local_38);
    pVVar2 = (Value *)currentValue(this);
    Value::swapPayload(pVVar2,aVStack_50);
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetStart(pVVar2,*(int *)(param_1 + 4) - *(int *)(this + 0x68));
    pVVar2 = (Value *)currentValue(this);
    Value::setOffsetLimit(pVVar2,*(int *)(param_1 + 8) - *(int *)(this + 0x68));
    Value::~Value(aVStack_50);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return iVar1;
}
