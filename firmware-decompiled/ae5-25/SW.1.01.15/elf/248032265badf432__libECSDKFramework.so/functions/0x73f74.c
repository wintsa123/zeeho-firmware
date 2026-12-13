// 功能：Value：比较两个值是否不同。
// 名称：operator!=
// 地址：0x73f74
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::TEMPNAMEPLACEHOLDERVALUE(Json::Value const&) const */

byte __thiscall Json::Value::operator!=(Value *this,Value *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
