// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d14e5e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d14e18
// 地址：0x2d14e18
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d14e18(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;

  if (param_2 == 0 && param_1 == 0) {
    iVar5 = 0;
    uVar4 = 0;
    param_2 = 0;
    param_1 = 0;
    goto LAB_ram_02d14e5e;
  }
  iVar5 = -((int)param_2 >> 0x1f);
  if (iVar5 != 0) {
    param_1 = -param_1;
    param_2 = -(uint)(param_1 != 0) - param_2;
  }
  if (param_2 == 0) {
    iVar8 = 0;
    for (uVar4 = param_1; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
      iVar8 = iVar8 + 1;
    }
    iVar6 = iVar8 + 0x20;
    uVar4 = 0x41e - iVar8;
    if (0x2a < iVar6) {
      param_2 = param_1 << (iVar8 - 0xbU & 0x1f) & 0xfffff;
      uVar4 = uVar4 & 0x7ff;
      param_1 = 0;
      goto LAB_ram_02d14e5e;
    }
  }
  else {
    iVar6 = 0;
    for (uVar4 = param_2; (uVar4 & 0x80000000) == 0; uVar4 = uVar4 << 1 | 1) {
      iVar6 = iVar6 + 1;
    }
    uVar4 = 0x43e - iVar6;
    if (0x433 < (int)uVar4) {
      if (0x436 < (int)uVar4) {
        uVar3 = iVar6 + 0x38;
        uVar1 = 8 - iVar6;
        uVar7 = param_1 << (uVar3 & 0x1f);
        uVar2 = uVar3 >> 5 & 1;
        iVar8 = param_2 << 1;
        uVar3 = (param_1 >> 1) >> (~uVar3 & 0x1f) | param_2 << (uVar3 & 0x1f);
        if (uVar2 != 0) {
          uVar3 = uVar7;
        }
        if (uVar2 != 0) {
          uVar7 = 0;
        }
        param_2 = param_2 >> (uVar1 & 0x1f);
        uVar2 = uVar1 >> 5 & 1;
        param_1 = iVar8 << (~uVar1 & 0x1f) | param_1 >> (uVar1 & 0x1f);
        if (uVar2 != 0) {
          param_1 = param_2;
        }
        if (uVar2 != 0) {
          param_2 = 0;
        }
        param_1 = (uVar7 != 0 || uVar3 != 0) | param_1;
      }
      if (8 < iVar6) {
        param_2 = param_1 >> (0x28U - iVar6 & 0x1f) | param_2 << (iVar6 - 8U & 0x1f);
        param_1 = param_1 << (iVar6 - 8U & 0x1f);
      }
      param_2 = param_2 & 0xff7fffff;
      if (((param_1 & 7) != 0) && ((param_1 & 0xf) != 4)) {
        param_2 = param_2 + (param_1 + 4 < param_1);
        param_1 = param_1 + 4;
      }
      if ((param_2 >> 0x17 & 1) != 0) {
        param_2 = param_2 & 0xff7fffff;
        uVar4 = 0x43f - iVar6;
      }
      param_1 = param_2 << 0x1d | param_1 >> 3;
      param_2 = (param_2 & 0x7fffff) >> 3;
      uVar4 = uVar4 & 0x7ff;
      goto LAB_ram_02d14e5e;
    }
    if (iVar6 < 0xc) {
      param_2 = param_2 & 0xfffff;
      uVar4 = uVar4 & 0x7ff;
      goto LAB_ram_02d14e5e;
    }
  }
  uVar3 = param_1 >> (0x2bU - iVar6 & 0x1f);
  param_1 = param_1 << (iVar6 - 0xbU & 0x1f);
  param_2 = (uVar3 | param_2 << (iVar6 - 0xbU & 0x1f)) & 0xfffff;
  uVar4 = uVar4 & 0x7ff;
LAB_ram_02d14e5e:
  return CONCAT44(param_2 | uVar4 << 0x14 | iVar5 << 0x1f,param_1);
}
