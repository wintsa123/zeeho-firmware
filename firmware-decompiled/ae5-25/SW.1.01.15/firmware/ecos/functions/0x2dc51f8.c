// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x220、0x2d0、0x2c0。
// 名称：FUN_ram_02dc51f8
// 地址：0x2dc51f8
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc51f8(int param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;

  puVar3 = *(uint **)(param_1 + 0x220);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  if (*(uint *)(param_1 + 0x2d0) <= param_2) {
    return *(int *)(param_1 + 0x2c0);
  }
  uVar2 = 1;
  while ((uVar2 <= *puVar3 && (*(ushort *)(puVar3[4] + (uVar2 + 0x1fffffff) * 8) < param_2))) {
    uVar2 = uVar2 + 1 & 0xffff;
  }
  if (uVar2 == 1) {
    iVar4 = 0;
    uVar2 = 1;
  }
  else {
    puVar1 = (ushort *)(puVar3[4] + uVar2 * 8 + -0x10);
    uVar2 = (uint)*puVar1;
    iVar4 = *(int *)(puVar1 + 2);
  }
  iVar5 = 0;
  for (; uVar2 <= param_2; uVar2 = uVar2 + 1 & 0xffff) {
    iVar5 = iVar5 + (uint)*(ushort *)(puVar3[5] + (uVar2 + 0x3fffffff) * 4 + 2);
  }
  return iVar4 + (puVar3[3] - 1) + iVar5;
}
