// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x7fffff、0x80000000、0xfffff，返回处理结果。
// 名称：FUN_ram_02d14fb0
// 地址：0x2d14fb0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d14fb0(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_1 >> 0x17 & 0xff;
  uVar4 = param_1 & 0x7fffff;
  if ((uVar2 + 1 & 0xff) < 2) {
    if (uVar2 == 0) {
      if (uVar4 == 0) {
        uVar2 = 0;
        uVar3 = 0;
      }
      else {
        iVar1 = 0;
        for (uVar2 = uVar4; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
          iVar1 = iVar1 + 1;
        }
        if (iVar1 < 0xb) {
          uVar3 = uVar4 >> (0xbU - iVar1 & 0x1f);
          uVar4 = uVar4 << (iVar1 + 0x15U & 0x1f);
        }
        else {
          uVar3 = uVar4 << (iVar1 - 0xbU & 0x1f);
          uVar4 = 0;
        }
        uVar3 = uVar3 & 0xfffff;
        uVar2 = 0x389U - iVar1 & 0x7ff;
      }
    }
    else {
      uVar2 = 0x7ff;
      if (uVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar4 = param_1 << 0x1d;
        uVar3 = (param_1 & 0x7fffff) >> 3 | 0x80000;
      }
    }
  }
  else {
    uVar4 = param_1 << 0x1d;
    uVar3 = (param_1 & 0x7fffff) >> 3;
    uVar2 = uVar2 + 0x380;
  }
  return CONCAT44(uVar3 | uVar2 << 0x14 | param_1 & 0x80000000,uVar4);
}
