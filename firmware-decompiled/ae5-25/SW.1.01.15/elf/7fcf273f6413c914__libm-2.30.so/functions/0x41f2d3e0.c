// 功能：实现 lround：处理相关业务逻辑；调用 feraiseexcept、CARRY4，根据条件分支处理，返回处理结果。
// 名称：lround
// 地址：0x41f2d3e0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

long lround(double __x)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint local_18;
  uint uStack_14;

  uStack_14 = (uint)((ulonglong)__x >> 0x20);
  uVar4 = (uStack_14 & 0x7fffffff) >> 0x14;
  uVar2 = uVar4 - 0x3ff;
  if ((longlong)__x < 0) {
    lVar5 = -1;
  }
  else {
    lVar5 = 1;
  }
  uVar3 = uStack_14 & 0xfffff | 0x100000;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      if (uVar4 != 0x3fe) {
        lVar5 = 0;
      }
      return lVar5;
    }
    uVar3 = uVar3 + (0x80000 >> (uVar2 & 0xff)) >> (0x14 - uVar2 & 0xff);
  }
  else {
    if (0x1e < (int)uVar2) {
      if (__x <= -2147483648.5) {
        feraiseexcept(1);
        return -0x80000000;
      }
      return (long)(longlong)__x;
    }
    local_18 = SUB84(__x,0);
    uVar1 = 0x80000000 >> (uVar4 - 0x413 & 0xff);
    if (CARRY4(uVar1,local_18)) {
      uVar3 = uVar3 + 1;
    }
    if ((uVar2 != 0x14) &&
       (uVar3 = uVar1 + local_18 >> (0x34 - uVar2 & 0xff) | uVar3 << (uVar4 - 0x413 & 0xff),
       lVar5 == 1 && uVar3 == 0x80000000)) {
      feraiseexcept(1);
    }
  }
  return uVar3 * lVar5;
}
