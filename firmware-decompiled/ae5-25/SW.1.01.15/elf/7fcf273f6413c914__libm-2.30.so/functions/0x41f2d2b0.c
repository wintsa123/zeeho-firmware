// 功能：实现 llrintf64：处理相关业务逻辑；调用 feraiseexcept，操作全局量 DAT_41f5e2f0、LAB_41f2d384，根据条件分支处理，返回处理结果。
// 名称：llrintf64
// 地址：0x41f2d2b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

longlong llrintf64(double __x)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  double dVar8;
  uint local_18;
  uint uStack_14;

  uVar3 = (uint)((ulonglong)__x >> 0x20);
  uVar5 = (uVar3 & 0x7fffffff) >> 0x14;
  iVar2 = uVar5 - 0x3ff;
  if (iVar2 < 0x14) {
    uVar3 = (uint)((ulonglong)
                   ((*(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8) + __x) -
                   *(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8)) >> 0x20);
    iVar2 = ((uVar3 & 0x7fffffff) >> 0x14) - 0x3ff;
    if (iVar2 < 0) {
      uVar1 = 0;
LAB_41f2d384:
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      uVar1 = (uVar3 & 0xfffff | 0x100000) >> (0x14U - iVar2 & 0xff);
    }
  }
  else {
    if (0x3e < iVar2) {
      if (__x == -9.223372036854776e+18) {
        return -0x8000000000000000;
      }
      feraiseexcept(1);
      uVar1 = 0xffffffff;
      uVar5 = 0x7fffffff;
      if ((longlong)__x < 0) {
        return -0x8000000000000000;
      }
      goto LAB_41f2d302;
    }
    if (iVar2 < 0x34) {
      dVar8 = (*(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8) + __x) -
              *(double *)(&DAT_41f5e2f0 + ((int)uVar3 >> 0x1f) * -8);
      uStack_14 = (uint)((ulonglong)dVar8 >> 0x20);
      uVar3 = (uStack_14 & 0x7fffffff) >> 0x14;
      uVar1 = uStack_14 & 0xfffff | 0x100000;
      if (uVar3 - 0x3ff == 0x14) goto LAB_41f2d384;
      uVar4 = uVar3 - 0x413;
      local_18 = SUB84(dVar8,0);
      uVar5 = 0 << (uVar4 & 0xff) | uVar1 << (uVar3 - 0x433 & 0xff) | uVar1 >> (0x20 - uVar4 & 0xff)
      ;
      uVar1 = uVar1 << (uVar4 & 0xff) | local_18 >> (0x34 - (uVar3 - 0x3ff) & 0xff);
    }
    else {
      uVar7 = SUB84(__x,0);
      uVar4 = uVar5 - 0x433;
      uVar1 = uVar7 << (uVar4 & 0xff);
      uVar5 = (uVar3 & 0xfffff | 0x100000) << (uVar4 & 0xff) | uVar7 << (uVar5 - 0x453 & 0xff) |
              uVar7 >> (0x20 - uVar4 & 0xff);
    }
  }
  if ((longlong)__x < 0) {
    bVar6 = uVar1 != 0;
    uVar1 = -uVar1;
    uVar5 = -uVar5 - (uint)bVar6;
  }
LAB_41f2d302:
  return CONCAT44(uVar5,uVar1);
}
