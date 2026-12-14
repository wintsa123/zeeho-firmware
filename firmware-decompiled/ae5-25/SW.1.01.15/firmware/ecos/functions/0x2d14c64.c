// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0xfffff、0x7ff，返回处理结果。
// 名称：FUN_ram_02d14c64
// 地址：0x2d14c64
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d14c64(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_1 == 0) {
    iVar5 = 0;
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = 0;
  }
  else {
    iVar5 = -((int)param_1 >> 0x1f);
    if (iVar5 != 0) {
      param_1 = -param_1;
    }
    iVar1 = 0;
    for (uVar3 = param_1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
      iVar1 = iVar1 + 1;
    }
    if (iVar1 < 0xb) {
      iVar2 = param_1 << (iVar1 + 0x15U & 0x1f);
      uVar3 = param_1 >> (0xbU - iVar1 & 0x1f) & 0xfffff;
      uVar4 = 0x41eU - iVar1 & 0x7ff;
    }
    else {
      uVar3 = param_1 << (iVar1 - 0xbU & 0x1f) & 0xfffff;
      uVar4 = 0x41eU - iVar1 & 0x7ff;
      iVar2 = 0;
    }
  }
  return CONCAT44(uVar3 | uVar4 << 0x14 | iVar5 << 0x1f,iVar2);
}
