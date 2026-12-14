// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d13f08、FUN_ram_02d12fe8、FUN_ram_02d1445c、FUN_ram_02d136b8，操作全局量 LAB_ram_02e72ccc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e72be0
// 地址：0x2e72be0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e72be0(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;

  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    uVar11 = FUN_ram_02d13f08(param_1,param_2,param_1,param_2);
    uVar11 = FUN_ram_02d12fe8(uVar11,param_1,param_2);
    return uVar11;
  }
  if ((int)param_2 < 1) {
    if ((param_2 & 0x7fffffff) == 0 && param_1 == 0) {
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != 0) {
      uVar11 = FUN_ram_02d1445c(param_1,param_2,param_1,param_2);
      uVar11 = FUN_ram_02d136b8(uVar11,uVar11);
      return uVar11;
    }
  }
  iVar7 = (int)param_2 >> 0x14;
  iVar8 = 0;
  if (iVar7 == 0) {
    while (param_2 == 0) {
      iVar8 = iVar8 + -0x15;
      param_2 = param_1 >> 0xb;
      param_1 = param_1 << 0x15;
    }
    uVar1 = 0;
    for (; (param_2 & 0x100000) == 0; param_2 = param_2 << 1) {
      uVar1 = uVar1 + 1;
    }
    iVar7 = iVar8 + (1 - uVar1);
    param_2 = param_2 | param_1 >> (0x20 - uVar1 & 0x1f);
    param_1 = param_1 << (uVar1 & 0x1f);
  }
  uVar1 = param_2 & 0xfffff | 0x100000;
  if ((iVar7 - 0x3ffU & 1) != 0) {
    uVar1 = uVar1 * 2 - ((int)param_1 >> 0x1f);
    param_1 = param_1 << 1;
  }
  uVar5 = 0;
  iVar8 = uVar1 * 2 - ((int)param_1 >> 0x1f);
  param_1 = param_1 << 1;
  iVar4 = 0x16;
  iVar6 = 0;
  uVar1 = 0x200000;
  do {
    iVar2 = iVar6 + uVar1;
    if (iVar2 <= iVar8) {
      iVar6 = iVar2 + uVar1;
      iVar8 = iVar8 - iVar2;
      uVar5 = uVar5 + uVar1;
    }
    iVar4 = iVar4 + -1;
    iVar8 = iVar8 * 2 - ((int)param_1 >> 0x1f);
    param_1 = param_1 << 1;
    uVar1 = uVar1 >> 1;
  } while (iVar4 != 0);
  uVar9 = 0x80000000;
  iVar2 = 0x20;
  uVar1 = 0;
  iVar4 = 0;
  do {
    uVar3 = iVar4 + uVar9;
    if (iVar6 < iVar8) {
LAB_ram_02e72ccc:
      iVar4 = uVar3 + uVar9;
      if (((uVar3 & 0x80000000) == 0x80000000) && (-1 < iVar4)) {
        iVar10 = iVar6 + 1;
      }
      else {
        iVar10 = iVar6;
      }
      iVar8 = iVar8 - iVar6;
      if (param_1 < uVar3) {
        iVar8 = iVar8 + -1;
      }
      param_1 = param_1 - uVar3;
      uVar1 = uVar1 + uVar9;
      iVar6 = iVar10;
    }
    else if (iVar6 == iVar8) {
      if (uVar3 <= param_1) goto LAB_ram_02e72ccc;
      iVar8 = iVar6;
    }
    iVar2 = iVar2 + -1;
    iVar8 = iVar8 * 2 - ((int)param_1 >> 0x1f);
    param_1 = param_1 << 1;
    uVar9 = uVar9 >> 1;
    if (iVar2 == 0) {
      if (param_1 != 0 || iVar8 != 0) {
        if (uVar1 == 0xffffffff) {
          uVar5 = uVar5 + 1;
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 & 1);
        }
      }
      uVar1 = uVar1 >> 1;
      if ((uVar5 & 1) != 0) {
        uVar1 = uVar1 | 0x80000000;
      }
      return CONCAT44(((int)uVar5 >> 1) + 0x3fe00000 + ((int)(iVar7 - 0x3ffU) >> 1) * 0x100000,uVar1
                     );
    }
  } while( true );
}
