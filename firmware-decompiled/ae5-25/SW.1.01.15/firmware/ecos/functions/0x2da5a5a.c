// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x1d0、0x2fc2c、0x2fc28。
// 名称：FUN_ram_02da5a5a
// 地址：0x2da5a5a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da5a5a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  iVar2 = *(int *)(param_1 + 0x1d0);
  iVar1 = 0;
  *(undefined4 *)(iVar2 + 0x2fc2c) = 0;
  *(undefined4 *)(iVar2 + 0x2fc28) = 0;
  *(undefined4 *)(iVar2 + 0x2fc30) = 0;
  _DAT_ram_9c00d6c0 = 0x200;
  _DAT_ram_9c00d6c8 = 0;
  _DAT_ram_9c00d6c4 = 0;
  _DAT_ram_9c00d6bc = 0;
  _DAT_ram_9c00d640 = 0;
  _DAT_ram_9c00d660 = 0;
  *(undefined4 *)(iVar2 + 0x2fc4c) = 0;
  *(undefined4 *)(iVar2 + 0x2fc3c) = 0;
  *(undefined4 *)(iVar2 + 0x2fc40) = 0;
  *(undefined4 *)(iVar2 + 0x2d2e8) = 0;
  *(undefined4 *)(iVar2 + 0x2d314) = 0;
  do {
    iVar3 = iVar1 + 0xbf9e;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(iVar2 + iVar3 * 4) = 0;
  } while (iVar1 != 0x80);
  *(undefined4 *)(iVar2 + 0x4c) = 0;
  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  *(undefined4 *)(iVar2 + 0x48) = 0;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  return;
}
