// 功能：Json::CharReaderBuilder::newCharReader，按配置创建 OurCharReader 解析器。
// 名称：newCharReader
// 地址：0x6cd10
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::newCharReader() const */

undefined4 * __thiscall Json::CharReaderBuilder::newCharReader(CharReaderBuilder *this)

{
  undefined1 uVar1;
  Value *pVVar2;
  undefined4 *puVar3;
  Value *this_00;
  OurFeatures local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined4 local_14;

  this_00 = (Value *)(this + 8);
  pVVar2 = (Value *)Value::operator[](this_00,"collectComments");
  uVar1 = Value::asBool(pVVar2);
  OurFeatures::all(&local_1c);
  pVVar2 = (Value *)Value::operator[](this_00,"allowComments");
  local_1c = (OurFeatures)Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"strictRoot");
  local_1b = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"allowDroppedNullPlaceholders");
  local_1a = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"allowNumericKeys");
  local_19 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"allowSingleQuotes");
  local_18 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"stackLimit");
  local_14 = Value::asUInt(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"failIfExtra");
  local_17 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"rejectDupKeys");
  local_16 = Value::asBool(pVVar2);
  pVVar2 = (Value *)Value::operator[](this_00,"allowSpecialFloats");
  local_15 = Value::asBool(pVVar2);
  puVar3 = operator_new(0xb0);
  *(undefined1 *)(puVar3 + 1) = uVar1;
  *puVar3 = &PTR__OurCharReader_000a28c0;
  OurReader::OurReader((OurReader *)(puVar3 + 2),&local_1c);
  return puVar3;
}
