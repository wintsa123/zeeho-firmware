// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0xb486、0x8000，返回处理结果。
// 名称：FUN_ram_02d43896
// 地址：0x2d43896
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d43896(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if ((int)param_1 < 1) {
    return 0;
  }
  uVar1 = 0;
  for (uVar2 = param_1; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
    uVar1 = uVar1 + 1;
  }
  if (0x18 - uVar1 != 0) {
    uVar2 = 0x18 - uVar1 & 0x1f;
    param_1 = param_1 >> uVar2 | param_1 << 0x20 - uVar2;
  }
  if ((uVar1 & 1) == 0) {
    iVar3 = 0xb486;
  }
  else {
    iVar3 = 0x8000;
  }
  iVar3 = iVar3 >> ((int)uVar1 >> 1 & 0x1fU);
  return iVar3 + ((int)((param_1 & 0x7f) * 0xd5 * iVar3) >> 0x10);
}
