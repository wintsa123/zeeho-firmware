// 功能：StreamWriterBuilder：设置 Defaults。
// 名称：setDefaults
// 地址：0x7a0dc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StreamWriterBuilder::setDefaults(Json::Value*) */

void Json::StreamWriterBuilder::setDefaults(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [24];

  pVVar1 = (Value *)Value::operator[](param_1,"commentStyle");
  Value::Value(aVStack_28,"All");
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"indentation");
  Value::Value(aVStack_28,"\t");
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"enableYAMLCompatibility");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"dropNullPlaceholders");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"useSpecialFloats");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"emitUTF8");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"precision");
  Value::Value(aVStack_28,0x11);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"precisionType");
  Value::Value(aVStack_28,"significant");
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}
