// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dda6ca
// 地址：0x2dda6ca
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dda6ca(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 0x2d344);
  if (*(char *)(iVar3 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar3 + 0x2d340) >> 4 & 1) == 0) {
      uVar1 = FUN_ram_02d98016(8);
      uVar2 = FUN_ram_02d98016(8);
    }
    else {
      uVar2 = _DAT_ram_9c00f020;
      uVar1 = _DAT_ram_9c00f020;
    }
  }
  else {
    uVar2 = _DAT_ram_9c00d420;
    uVar1 = _DAT_ram_9c00d420;
  }
  *(uint *)(iVar3 + 0x2d3f8) = uVar2 | uVar1 << 8;
  return 1;
}
