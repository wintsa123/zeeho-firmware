// 功能：实现 exp2：处理相关业务逻辑；调用 FUN_41f40178、FUN_41f40154、CARRY4、VectorAdd、FUN_41f401e8，操作全局量 LAB_41f327b0、DAT_41f607d0，根据条件分支处理，返回处理结果。
// 名称：exp2
// 地址：0x41f32638
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double exp2(double __x)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  double dVar7;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  double dVar8;
  double dVar9;

  uVar5 = (uint)((ulonglong)__x >> 0x20);
  uVar3 = (uVar5 & 0x7fffffff) >> 0x14;
  if (0x3e < uVar3 - 0x3c9) {
    if ((int)(uVar3 - 0x3c9) < 0) {
LAB_41f327b0:
      return __x + 1.0;
    }
    if (0x408 < uVar3) {
      if (__x == -INFINITY) {
        return 0.0;
      }
      if (uVar3 == 0x7ff) goto LAB_41f327b0;
      if (-1 < (longlong)__x) {
        uVar4 = FUN_41f40178(0);
        return (double)CONCAT44(extraout_s1_02,uVar4);
      }
      if (0xc090cbffffffffff < (ulonglong)__x) {
        uVar4 = FUN_41f40154(0);
        return (double)CONCAT44(extraout_s1,uVar4);
      }
    }
    uVar5 = uVar5 * 2 + (uint)CARRY4(SUB84(__x,0),SUB84(__x,0));
    bVar6 = uVar5 < 0x811a0001;
    if (uVar5 == 0x811a0000) {
      bVar6 = ((ulonglong)__x & 0x7fffffff) == 0;
    }
    if (!bVar6) {
      uVar3 = 0;
    }
  }
  dVar8 = __x + 52776558133248.0;
  dVar7 = __x - (dVar8 - 52776558133248.0);
  iVar1 = (SUB84(dVar8,0) & 0x7f) * 0x10;
  uVar4 = *(undefined4 *)(&DAT_41f607d0 + iVar1);
  iVar2 = SUB84(dVar8,0) * 0x2000 + *(int *)(&DAT_41f607d4 + iVar1);
  dVar9 = dVar7 * dVar7;
  dVar7 = *(double *)(&DAT_41f607c8 + iVar1) + dVar7 * 0.6931471805599453 +
          (dVar7 * 0.0555041086686087 + 0.24022650695909065) * dVar9 +
          (dVar7 * 0.0013332074570119598 + 0.009618131975721055) * dVar9 * dVar9;
  if (uVar3 == 0) {
    if (((ulonglong)dVar8 & 0x80000000) == 0) {
      dVar8 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0xfff0000000000000,8);
      dVar8 = dVar8 + dVar7 * dVar8;
      uVar4 = FUN_41f401e8(SUB84(dVar8 + dVar8,0));
      dVar7 = (double)CONCAT44(extraout_s1_01,uVar4);
    }
    else {
      dVar9 = (double)VectorAdd(CONCAT44(iVar2,uVar4),0x3fe0000000000000,8);
      dVar8 = dVar9 + dVar7 * dVar9;
      if (dVar8 < 1.0) {
        dVar7 = ((1.0 - (dVar8 + 1.0)) + dVar8 + (dVar9 - dVar8) + dVar7 * dVar9 + dVar8 + 1.0) -
                1.0;
        if (dVar7 == 0.0) {
          uVar4 = 0;
        }
        else {
          uVar4 = SUB84(dVar7 * 2.2250738585072014e-308,0);
        }
      }
      else {
        uVar4 = SUB84(dVar8 * 2.2250738585072014e-308,0);
      }
      uVar4 = FUN_41f401d8(uVar4);
      dVar7 = (double)CONCAT44(extraout_s1_00,uVar4);
    }
  }
  else {
    dVar7 = (double)CONCAT44(iVar2,uVar4) + dVar7 * (double)CONCAT44(iVar2,uVar4);
  }
  return dVar7;
}
