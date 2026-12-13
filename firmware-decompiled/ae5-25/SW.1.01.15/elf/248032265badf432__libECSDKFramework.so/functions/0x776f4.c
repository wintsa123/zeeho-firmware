// 功能：功能未能确认；可见对 copyPayload、dupMeta 的调用。
// 名称：copy
// 地址：0x776f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::copy(Json::Value const&) */

void __thiscall Json::Value::copy(Value *this,Value *param_1)

{
  copyPayload(this,param_1);
  dupMeta(this,param_1);
  return;
}
