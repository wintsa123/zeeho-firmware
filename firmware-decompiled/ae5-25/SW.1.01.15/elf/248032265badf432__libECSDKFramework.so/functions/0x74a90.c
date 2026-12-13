// 功能：Value：判断是否为 UInt64。
// 名称：isUInt64
// 地址：0x74a90
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isUInt64() const */

uint __thiscall Json::Value::isUInt64(Value *this)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dStack_10;

  iVar1 = type(this);
  if (iVar1 == 2) {
    uVar2 = 1;
  }
  else {
    if (iVar1 == 3) {
      dVar3 = *(double *)this;
      if ((0.0 <= dVar3) && (dVar3 < 1.8446744073709552e+19)) {
        dVar3 = modf(dVar3,&dStack_10);
        return (uint)(dVar3 == 0.0);
      }
    }
    else if (iVar1 == 1) {
      return ~*(uint *)(this + 4) >> 0x1f;
    }
    uVar2 = 0;
  }
  return uVar2;
}
