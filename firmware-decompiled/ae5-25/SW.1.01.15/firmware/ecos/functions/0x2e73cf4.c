// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d136b8、FUN_ram_02d1445c、FUN_ram_02e6c3c2、FUN_ram_02d12fe8、FUN_ram_02d13d10，操作全局量 LAB_ram_02e73d2a、LAB_ram_02e740b6，根据条件分支处理。
// 名称：FUN_ram_02e73cf4
// 地址：0x2e73cf4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e73cf4(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;

  lVar6 = CONCAT44(param_2,param_1);
  if ((int)param_2 < 0x100000) {
    if (param_1 == 0 && (param_2 & 0x7fffffff) == 0) {
      uVar5 = 0xc350000000000000;
LAB_ram_02e73d2a:
      FUN_ram_02d136b8(uVar5,0,0);
      return;
    }
    if ((int)param_2 < 0) {
      uVar5 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
      goto LAB_ram_02e73d2a;
    }
    lVar6 = FUN_ram_02e6c3c2(param_1,param_2,0x36);
    iVar1 = -0x36;
  }
  else {
    iVar1 = 0;
  }
  uVar3 = (uint)((ulonglong)lVar6 >> 0x20);
  if (0x7fefffffffffffff < lVar6) {
    FUN_ram_02e6c3c2(lVar6,1);
    return;
  }
  uVar4 = uVar3 & 0xfffff;
  iVar1 = iVar1 + ((int)uVar3 >> 0x14) + -0x3ff;
  uVar7 = FUN_ram_02d12fe8((int)lVar6,uVar4 + 0x95f64 & 0x100000 ^ 0x3ff00000 | uVar4,0,0xbff00000);
  uVar5 = uVar7;
  if ((uVar4 + 2) * 0x1000 < 0x2001) {
    iVar2 = FUN_ram_02d13d10();
    if (iVar2 == 0) {
      if (iVar1 == 0) {
        return;
      }
      uVar5 = FUN_ram_02d14c64(iVar1);
      uVar7 = FUN_ram_02d13f08(uVar5,0xfee00000,0x3fe62e42);
      uVar5 = FUN_ram_02d13f08(uVar5,0x35793c76,0x3dea39ef);
      FUN_ram_02d12fe8(uVar7,uVar5);
      return;
    }
    uVar8 = FUN_ram_02d13f08(uVar7,uVar7);
    uVar9 = FUN_ram_02d13f08(uVar7,0x55555555,0x3fd55555);
    uVar9 = FUN_ram_02d1445c(0,0x3fe00000,uVar9);
    uVar8 = FUN_ram_02d13f08(uVar8,uVar9);
    if (iVar1 != 0) {
      uVar9 = FUN_ram_02d14c64(iVar1);
      uVar5 = FUN_ram_02d13f08(uVar9,0xfee00000,0x3fe62e42);
      uVar9 = FUN_ram_02d13f08(uVar9,0x35793c76,0x3dea39ef);
      uVar8 = FUN_ram_02d1445c(uVar8,uVar9);
      uVar8 = FUN_ram_02d1445c(uVar8,uVar7);
    }
  }
  else {
    uVar8 = FUN_ram_02d12fe8();
    uVar8 = FUN_ram_02d136b8(uVar7,uVar8);
    uVar9 = FUN_ram_02d14c64(iVar1);
    uVar10 = FUN_ram_02d13f08(uVar8,uVar8);
    uVar11 = FUN_ram_02d13f08(uVar10,uVar10);
    uVar12 = FUN_ram_02d13f08(uVar11,0xdf3e5244,0x3fc2f112);
    uVar12 = FUN_ram_02d12fe8(uVar12,0x96cb03de,0x3fc74664);
    uVar12 = FUN_ram_02d13f08(uVar11,uVar12);
    uVar12 = FUN_ram_02d12fe8(uVar12,0x94229359,0x3fd24924);
    uVar12 = FUN_ram_02d13f08(uVar11,uVar12);
    uVar12 = FUN_ram_02d12fe8(uVar12,0x55555593,0x3fe55555);
    uVar10 = FUN_ram_02d13f08(uVar10,uVar12);
    uVar12 = FUN_ram_02d13f08(uVar11,0xd078c69f,0x3fc39a09);
    uVar12 = FUN_ram_02d12fe8(uVar12,0x1d8e78af,0x3fcc71c5);
    uVar12 = FUN_ram_02d13f08(uVar11,uVar12);
    uVar12 = FUN_ram_02d12fe8(uVar12,0x9997fa04,0x3fd99999);
    uVar11 = FUN_ram_02d13f08(uVar11,uVar12);
    uVar10 = FUN_ram_02d12fe8(uVar10,uVar11);
    if ((int)(0x6b851 - uVar4 | uVar4 - 0x6147a) < 1) {
      if (iVar1 == 0) {
        uVar7 = FUN_ram_02d1445c(uVar7,uVar10);
        uVar8 = FUN_ram_02d13f08(uVar8,uVar7);
        goto LAB_ram_02e740b6;
      }
      uVar5 = FUN_ram_02d13f08(uVar9,0xfee00000,0x3fe62e42);
      uVar10 = FUN_ram_02d1445c(uVar7,uVar10);
      uVar11 = FUN_ram_02d13f08(uVar8,uVar10);
      uVar8 = FUN_ram_02d13f08(uVar9,0x35793c76,0x3dea39ef);
    }
    else {
      uVar11 = FUN_ram_02e6c3c2(uVar7,0xffffffff);
      uVar11 = FUN_ram_02d13f08(uVar11,uVar7);
      if (iVar1 == 0) {
        uVar7 = FUN_ram_02d12fe8(uVar11,uVar10);
        uVar7 = FUN_ram_02d13f08(uVar8,uVar7);
        uVar8 = FUN_ram_02d1445c(uVar11,uVar7);
        goto LAB_ram_02e740b6;
      }
      uVar5 = FUN_ram_02d13f08(uVar9,0xfee00000,0x3fe62e42);
      uVar10 = FUN_ram_02d12fe8(uVar11,uVar10);
      uVar8 = FUN_ram_02d13f08(uVar8,uVar10);
      uVar9 = FUN_ram_02d13f08(uVar9,0x35793c76,0x3dea39ef);
      uVar8 = FUN_ram_02d12fe8(uVar8,uVar9);
    }
    uVar8 = FUN_ram_02d1445c(uVar11,uVar8);
    uVar8 = FUN_ram_02d1445c(uVar8,uVar7);
  }
LAB_ram_02e740b6:
  FUN_ram_02d1445c(uVar5,uVar8);
  return;
}
