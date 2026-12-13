// 功能：功能未能确认；可见对 type、modf 的调用。
// 名称：isIntegral
// 地址：0x74c00
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isIntegral() const */

void __thiscall Json::Value::isIntegral(Value *this)

{
  uint uVar1;
  double __x;
  double dStack_10;

  uVar1 = type(this);
  if ((((uVar1 != 0) && (2 < uVar1)) && (uVar1 == 3)) &&
     ((__x = *(double *)this, -9.223372036854776e+18 <= __x && (__x < 1.8446744073709552e+19)))) {
    modf(__x,&dStack_10);
  }
  return;
}
