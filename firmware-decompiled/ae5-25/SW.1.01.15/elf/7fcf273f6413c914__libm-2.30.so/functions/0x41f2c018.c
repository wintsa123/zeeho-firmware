// 功能：实现 log2：输出日志或调试信息；调用 CARRY4、FUN_41f40188、FUN_41f401bc、VectorSignedToFloat，操作全局量 DAT_41f62058、DAT_41f624f0，根据条件分支处理，返回处理结果。
// 名称：log2
// 地址：0x41f2c018
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double log2(double __x)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  uVar2 = (uint)((ulonglong)__x >> 0x20);
  if ((uint)((ulonglong)((longlong)__x + -0x3feea4af00000000) >> 0x20) < 0x210aa) {
    if (__x == 1.0) {
      dVar10 = 0.0;
    }
    else {
      dVar6 = __x - 1.0;
      dVar8 = dVar6 * dVar6;
      dVar9 = (dVar6 * 0.48089834696298744 + -0.7213475204444817) * dVar8;
      dVar7 = (double)((ulonglong)dVar6 & 0xffffffff00000000) * 1.4426950407214463;
      dVar10 = dVar7 + dVar9;
      dVar10 = (dVar7 - dVar10) + dVar9 +
               (dVar6 - (double)((ulonglong)dVar6 & 0xffffffff00000000)) * 1.4426950407214463 +
               dVar6 * 1.6751713164886512e-10 +
               (dVar6 * 0.2885390081805197 + -0.360673760222145 +
                (dVar6 * 0.2060992861022954 + -0.24044917405728863) * dVar8 +
               (dVar6 * 0.1603032746063156 + -0.18033596705327856 +
               (dVar6 * 0.13046826811283835 + -0.14483316576701266) * dVar8) * dVar8 * dVar8) *
               dVar8 * dVar8 + dVar10;
    }
  }
  else {
    uVar4 = uVar2 >> 0x10;
    if (0x7fdf < uVar4 - 0x10) {
      if (uVar2 * 2 + (uint)CARRY4(SUB84(__x,0),SUB84(__x,0)) == 0 &&
          ((ulonglong)__x & 0x7fffffff) == 0) {
        uVar5 = FUN_41f40188(1);
        return (double)CONCAT44(extraout_s1_00,uVar5);
      }
      if (__x == INFINITY) {
        return INFINITY;
      }
      if (((int)(uVar4 << 0x10) < 0) || ((~uVar4 & 0x7ff0) == 0)) {
        uVar5 = FUN_41f401bc();
        return (double)CONCAT44(extraout_s1,uVar5);
      }
      __x = (double)CONCAT44((int)((ulonglong)(__x * 4503599627370496.0) >> 0x20) + -0x3400000,
                             SUB84(__x * 4503599627370496.0,0));
    }
    iVar3 = (int)((ulonglong)__x >> 0x20);
    uVar2 = iVar3 + 0xc01a0000;
    uVar4 = (uVar2 & 0xfffff) >> 0xe;
    iVar1 = uVar4 * 0x10;
    dVar6 = (((double)CONCAT44(iVar3 - (uVar2 & 0xfff00000),SUB84(__x,0)) -
             (double)(&DAT_41f62058)[(uVar4 + 0x49) * 2]) - *(double *)(&DAT_41f624f0 + iVar1)) *
            *(double *)(&DAT_41f620e8 + iVar1);
    dVar7 = (double)VectorSignedToFloat((int)uVar2 >> 0x14,(byte)(in_fpscr >> 0x16) & 3);
    dVar9 = dVar6 * dVar6;
    dVar8 = (double)((ulonglong)dVar6 & 0xffffffff00000000) * 1.4426950407214463;
    dVar10 = dVar8 + dVar7 + *(double *)(&DAT_41f620f0 + iVar1);
    dVar10 = (dVar6 - (double)((ulonglong)dVar6 & 0xffffffff00000000)) * 1.4426950407214463 +
             dVar6 * 1.6751713164886512e-10 +
             ((dVar7 + *(double *)(&DAT_41f620f0 + iVar1)) - dVar10) + dVar8 +
             (dVar6 * 0.4808983469629985 + -0.7213475204444882 +
              (dVar6 * 0.2885390073180969 + -0.36067375954075914) * dVar9 +
             (dVar6 * 0.2061202382173603 + -0.2404693555628422) * dVar9 * dVar9) * dVar9 + dVar10;
  }
  return dVar10;
}
