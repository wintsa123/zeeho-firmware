// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d12ed4、LAB_ram_02d12f38，根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x7fffff、0xfbffffff。
// 名称：FUN_ram_02d12ec4
// 地址：0x2d12ec4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d12ec4(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  if (param_1 == 0 && param_2 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar1 = 0;
    for (uVar6 = param_1; (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1) {
      iVar1 = iVar1 + 1;
    }
    uVar6 = 0x9e - iVar1;
    iVar7 = iVar1 + 0x20;
    if ((int)uVar6 < 0x97) {
      if (iVar7 < 0x29) {
        return param_1 & 0x7fffff | (uVar6 & 0xff) << 0x17;
      }
      return param_1 << (iVar1 - 8U & 0x1f) & 0x7fffff | (uVar6 & 0xff) << 0x17;
    }
    if (0x99 < (int)uVar6) goto LAB_ram_02d12ed4;
    if (iVar7 < 0x26) goto LAB_ram_02d12f38;
    uVar4 = iVar1 - 5;
  }
  else {
    iVar7 = 0;
    for (uVar6 = param_2; (uVar6 & 0x80000000) == 0; uVar6 = uVar6 << 1 | 1) {
      iVar7 = iVar7 + 1;
    }
    uVar6 = 0xbe - iVar7;
LAB_ram_02d12ed4:
    uVar2 = iVar7 + 0x1b;
    uVar8 = 0x25 - iVar7;
    uVar3 = param_1 << (uVar2 & 0x1f);
    uVar4 = (param_1 >> 1) >> (~uVar2 & 0x1f) | param_2 << (uVar2 & 0x1f);
    if ((uVar2 & 0x20) != 0) {
      uVar4 = uVar3;
    }
    if ((uVar2 & 0x20) != 0) {
      uVar3 = 0;
    }
    param_1 = param_1 >> (uVar8 & 0x1f) | (param_2 << 1) << (~uVar8 & 0x1f);
    if ((uVar8 & 0x20) != 0) {
      param_1 = param_2 >> (uVar8 & 0x1f);
    }
    param_1 = param_1 | (uVar3 != 0 || uVar4 != 0);
    if (iVar7 < 0x26) goto LAB_ram_02d12f38;
    uVar4 = iVar7 - 0x25;
  }
  param_1 = param_1 << (uVar4 & 0x1f);
LAB_ram_02d12f38:
  bVar5 = (byte)uVar6;
  uVar6 = param_1 & 0xfbffffff;
  if (((param_1 & 7) != 0) && ((param_1 & 0xf) != 4)) {
    uVar6 = uVar6 + 4;
  }
  if ((uVar6 >> 0x1a & 1) != 0) {
    uVar6 = uVar6 & 0xfbffffff;
    bVar5 = 0xbf - (char)iVar7;
  }
  return (uVar6 & 0x3ffffff) >> 3 | (uint)bVar5 << 0x17;
}
