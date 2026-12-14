// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000。
// 名称：FUN_ram_02d34caa
// 地址：0x2d34caa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d34caa(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = 0;
  for (uVar2 = param_1; (uVar2 & 0x80000000) == 0; uVar2 = uVar2 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  uVar2 = 0x1f - iVar1 >> 1;
  uVar3 = 1 << (uVar2 & 0x1f);
  iVar1 = 0;
  do {
    uVar4 = uVar3 + iVar1 * 2 << (uVar2 & 0x1f);
    if (uVar4 <= param_1) {
      iVar1 = iVar1 + uVar3;
      param_1 = param_1 - uVar4;
    }
    uVar2 = uVar2 - 1;
    uVar3 = uVar3 >> 1;
  } while (-1 < (int)uVar2);
  return;
}
