// 功能：功能未能确认；可见对 nullSingleton、Value 的调用。
// 名称：get
// 地址：0x76cfc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::get(unsigned int, Json::Value const&) const */

uint Json::Value::get(uint param_1,Value *param_2)

{
  Value *pVVar1;
  Value *pVVar2;
  uint in_r2;
  Value *in_r3;

  pVVar1 = (Value *)operator[](param_2,in_r2);
  pVVar2 = (Value *)nullSingleton();
  if (pVVar1 != pVVar2) {
    in_r3 = pVVar1;
  }
  Value((Value *)param_1,in_r3);
  return param_1;
}
