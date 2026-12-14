// 功能：Json::CharReaderBuilder::strictMode，设置严格 JSON 解析配置项。
// 名称：strictMode
// 地址：0x6c724
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::strictMode(Json::Value*) */

void Json::CharReaderBuilder::strictMode(Value *param_1)

{
  Value *pVVar1;
  Value aVStack_28 [24];

  pVVar1 = (Value *)Value::operator[](param_1,"allowComments");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"strictRoot");
  Value::Value(aVStack_28,true);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowDroppedNullPlaceholders");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowNumericKeys");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSingleQuotes");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"stackLimit");
  Value::Value(aVStack_28,1000);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"failIfExtra");
  Value::Value(aVStack_28,true);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"rejectDupKeys");
  Value::Value(aVStack_28,true);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  pVVar1 = (Value *)Value::operator[](param_1,"allowSpecialFloats");
  Value::Value(aVStack_28,false);
  Value::operator=(pVVar1,aVStack_28);
  Value::~Value(aVStack_28);
  return;
}
