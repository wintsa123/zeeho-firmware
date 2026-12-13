// 功能：通过过程链接表转发对 Json::Value::find 的调用。
// 名称：find
// 地址：0xe2a84
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::find(Value *this,char *param_1,char *param_2)

{
  find(this,param_1,param_2);
  return;
}
