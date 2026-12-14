// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e85e4、CARRY4，操作全局量 LAB_00033c46，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033ba4
// 地址：0x33ba4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined8 FUN_00033ba4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint local_28;
  uint local_24;

  if (param_4 == 0) {
    uVar1 = FUN_003e85e4(0,param_1);
    uVar7 = FUN_003e85e4(0,extraout_r2,param_3,0);
    uVar4 = (uint)uVar7;
    uVar1 = uVar1 | (uint)((ulonglong)uVar7 >> 0x20);
  }
  else {
    uVar4 = 0;
    uVar1 = 0;
    if (param_4 < 0x10000) {
      iVar3 = 4;
      local_28 = param_1;
      local_24 = param_2;
      do {
        uVar5 = uVar4 >> 0x10;
        uVar7 = FUN_003e85e4(local_28 << 0x10,local_24 << 0x10 | local_28 >> 0x10,param_3,param_4);
        iVar3 = iVar3 + -1;
        uVar4 = uVar4 << 0x10 | (uint)uVar7;
        uVar1 = uVar1 << 0x10 | uVar5 | (uint)((ulonglong)uVar7 >> 0x20);
        local_28 = extraout_r2_00;
        local_24 = extraout_r3;
      } while (iVar3 != 0);
    }
    else {
      uVar5 = 0x3f;
      local_28 = param_1;
      local_24 = param_2;
      do {
        if ((int)local_24 < 0) {
LAB_00033c46:
          bVar6 = CARRY4(local_28,local_28);
          uVar2 = local_28 * 2;
          uVar4 = uVar4 | 1 << (uVar5 & 0xff);
          uVar1 = uVar1 | 0 << (uVar5 & 0xff) | 1 << (uVar5 - 0x20 & 0xff) |
                          1U >> (0x20 - uVar5 & 0xff);
          local_28 = uVar2 - param_3;
          local_24 = ((local_24 * 2 + (uint)bVar6) - param_4) - (uint)(uVar2 < param_3);
        }
        else {
          uVar2 = local_24 * 2 + (uint)CARRY4(local_28,local_28);
          bVar6 = param_4 <= uVar2;
          if (uVar2 == param_4) {
            bVar6 = param_3 <= local_28 * 2;
          }
          if (bVar6) goto LAB_00033c46;
          local_28 = local_28 * 2;
          local_24 = uVar2;
        }
        bVar6 = uVar5 != 0;
        uVar5 = uVar5 - 1;
      } while (bVar6);
    }
  }
  return CONCAT44(uVar1,uVar4);
}
