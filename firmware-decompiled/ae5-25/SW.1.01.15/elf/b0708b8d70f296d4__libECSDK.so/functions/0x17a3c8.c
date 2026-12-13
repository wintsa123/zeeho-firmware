// 功能：Value：判断是否为 Int64。
// 名称：isInt64
// 地址：0x17a3c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isInt64() const */

uint __thiscall Json::Value::isInt64(Value *this)

{
  Value VVar1;
  double dVar2;
  double dStack_10;

  VVar1 = this[8];
  if (VVar1 == (Value)0x2) {
    return ~*(uint *)(this + 4) >> 0x1f;
  }
  if (VVar1 != (Value)0x3) {
    return (uint)(VVar1 == (Value)0x1);
  }
  dVar2 = *(double *)this;
  if ((-9.223372036854776e+18 <= dVar2) && (dVar2 < 9.223372036854776e+18)) {
    dVar2 = modf(dVar2,&dStack_10);
    return (uint)(dVar2 == 0.0);
  }
  return 0;
}
