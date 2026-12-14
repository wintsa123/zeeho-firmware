// 功能：实现 __hypot_finite：处理相关业务逻辑；调用 __issignaling、SQRT，操作全局量 LAB_41f20c36，根据条件分支处理，返回处理结果。
// 名称：__hypot_finite
// 地址：0x41f20b70
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __hypot_finite(int param_1,uint param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 in_d0;
  double dVar7;
  double dVar8;
  uint uVar9;
  double dVar10;

  iVar6 = (int)in_d0;
  uVar5 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  param_2 = param_2 & 0x7fffffff;
  uVar4 = param_2;
  iVar2 = param_1;
  if (uVar5 < param_2) {
    uVar4 = uVar5;
    iVar2 = iVar6;
    uVar5 = param_2;
    iVar6 = param_1;
  }
  dVar8 = (double)CONCAT44(uVar5,iVar6);
  dVar7 = (double)CONCAT44(uVar4,iVar2);
  if (0x3c00000 < (int)(uVar5 - uVar4)) {
    return SUB84(dVar8 + dVar7,0);
  }
  if (uVar5 < 0x5f300001) {
    iVar3 = 0;
  }
  else {
    if (0x7fefffff < uVar5) {
      iVar3 = __issignaling(iVar6);
      dVar10 = dVar8 + dVar7;
      if (iVar3 == 0) {
        iVar3 = __issignaling(iVar2);
        if (iVar3 == 0) {
          if (iVar6 == 0 && (uVar5 & 0xfffff) == 0) {
            dVar10 = dVar8;
          }
          if (uVar4 == 0x7ff00000 && iVar2 == 0) {
            dVar10 = dVar7;
          }
        }
      }
      goto LAB_41f20c36;
    }
    uVar5 = uVar5 + 0xda800000;
    uVar4 = uVar4 + 0xda800000;
    iVar3 = 600;
    dVar8 = (double)CONCAT44(uVar5,iVar6);
    dVar7 = (double)CONCAT44(uVar4,iVar2);
  }
  if ((int)uVar4 < 0x23d00000) {
    if ((int)uVar4 < 0x100000) {
      if (SUB84(dVar7,0) == 0 && uVar4 == 0) {
        dVar10 = dVar8;
        goto LAB_41f20c36;
      }
      iVar3 = iVar3 + -0x3fe;
      dVar7 = dVar7 * 4.49423283715579e+307;
      dVar10 = dVar8 * 4.49423283715579e+307;
      uVar4 = (uint)((ulonglong)dVar7 >> 0x20);
      uVar9 = (uint)((ulonglong)dVar10 >> 0x20);
      dVar8 = dVar10;
      uVar5 = uVar9;
      if ((int)uVar9 < (int)uVar4) {
        dVar8 = dVar7;
        uVar5 = uVar4;
        uVar4 = uVar9;
        dVar7 = dVar10;
      }
    }
    else {
      uVar5 = uVar5 + 0x25800000;
      uVar4 = uVar4 + 0x25800000;
      iVar3 = iVar3 + -600;
      dVar8 = (double)(((ulonglong)uVar5 << 0x20) + ((ulonglong)dVar8 & 0xffffffff));
      dVar7 = (double)(((ulonglong)uVar4 << 0x20) + ((ulonglong)dVar7 & 0xffffffff));
    }
  }
  dVar10 = dVar8 - dVar7;
  if (dVar10 <= dVar7) {
    dVar1 = (double)((ulonglong)(uVar5 + 0x100000) << 0x20);
    dVar7 = (double)((ulonglong)uVar4 << 0x20) * dVar1 -
            (-((dVar7 - (double)((ulonglong)uVar4 << 0x20)) * dVar1 +
              ((dVar8 + dVar8) - dVar1) * dVar7) + -(dVar10 * dVar10));
  }
  else {
    dVar10 = (double)((ulonglong)uVar5 << 0x20);
    dVar7 = dVar10 * dVar10 - (-((dVar8 + dVar10) * (dVar8 - dVar10)) + -(dVar7 * dVar7));
  }
  dVar10 = SQRT(dVar7);
  if (iVar3 != 0) {
    dVar10 = SQRT(dVar7) * (double)((ulonglong)(iVar3 * 0x100000 + 0x3ff00000) << 0x20);
  }
LAB_41f20c36:
  return SUB84(dVar10,0);
}
