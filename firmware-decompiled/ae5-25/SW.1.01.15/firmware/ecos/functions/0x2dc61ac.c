// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x220、0x261、0x5dc。
// 名称：FUN_ram_02dc61ac
// 地址：0x2dc61ac
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc61ac(int param_1,uint param_2)

{
  ushort uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  puVar2 = *(uint **)(param_1 + 0x220);
  if (puVar2 == (uint *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x261) == '\0') {
    iVar5 = 0x5dc;
  }
  else {
    iVar5 = 0x708;
  }
  if (*(uint *)(param_1 + 0x2d0) < param_2) {
    return *(int *)(param_1 + 0x234);
  }
  uVar3 = 1;
  while ((uVar3 < *puVar2 && ((uint)*(ushort *)(puVar2[4] + uVar3 * 8) <= param_2 + 1))) {
    uVar3 = uVar3 + 1 & 0xffff;
  }
  iVar4 = (uVar3 - 1) * 900000;
  if (2 < uVar3) {
    iVar4 = iVar4 + iVar5 * puVar2[2];
  }
  for (uVar1 = *(ushort *)(puVar2[4] + uVar3 * 8 + -8); uVar1 < param_2; uVar1 = uVar1 + 1) {
    iVar4 = iVar4 + ((uint)*(byte *)(puVar2[5] + (uVar1 + 0x3fffffff) * 4 + 1) * iVar5 & 0xffff);
  }
  return iVar4 + *(int *)(param_1 + 0x228);
}
