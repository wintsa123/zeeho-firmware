// 功能：实现 llroundl：处理相关业务逻辑；调用 feraiseexcept、CARRY4，根据条件分支处理，返回处理结果。
// 名称：llroundl
// 地址：0x41f2d4b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

longlong llroundl(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = SUB84(__x,0);
  uVar6 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = (uVar6 & 0x7fffffff) >> 0x14;
  uVar1 = uVar4 - 0x3ff;
  if ((longlong)__x < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
  }
  uVar6 = uVar6 & 0xfffff | 0x100000;
  if ((int)uVar1 < 0x14) {
    if ((int)uVar1 < 0) {
      if (uVar4 != 0x3fe) {
        uVar3 = 0;
      }
      return (longlong)(int)uVar3;
    }
    uVar4 = 0;
    uVar6 = (0x80000 >> (uVar1 & 0xff)) + uVar6 >> (0x14 - uVar1 & 0xff);
  }
  else {
    if (0x3e < (int)uVar1) {
      if ((__x == -9.223372036854776e+18) || (feraiseexcept(1), uVar3 != 1)) {
        return -0x8000000000000000;
      }
      return 0x7fffffffffffffff;
    }
    if ((int)uVar1 < 0x34) {
      uVar5 = uVar4 - 0x413;
      uVar2 = 0x80000000 >> (uVar5 & 0xff);
      if (CARRY4(uVar2,uVar7)) {
        uVar6 = uVar6 + 1;
      }
      if (uVar1 == 0x14) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0 << (uVar5 & 0xff) | uVar6 << (uVar4 - 0x433 & 0xff) |
                uVar6 >> (0x20 - uVar5 & 0xff);
        uVar6 = uVar6 << (uVar5 & 0xff) | uVar2 + uVar7 >> (0x34 - uVar1 & 0xff);
      }
    }
    else {
      uVar1 = uVar4 - 0x433;
      uVar4 = uVar6 << (uVar1 & 0xff) | uVar7 << (uVar4 - 0x453 & 0xff) |
              uVar7 >> (0x20 - uVar1 & 0xff);
      uVar6 = uVar7 << (uVar1 & 0xff);
    }
  }
  return CONCAT44((int)((ulonglong)uVar3 * (ulonglong)uVar6 >> 0x20) +
                  uVar6 * ((int)uVar3 >> 0x1f) + uVar3 * uVar4,
                  (int)((ulonglong)uVar3 * (ulonglong)uVar6));
}
