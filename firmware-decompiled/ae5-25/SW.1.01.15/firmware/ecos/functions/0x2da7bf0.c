// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2dbe0、0x1000、0x2d340。
// 名称：FUN_ram_02da7bf0
// 地址：0x2da7bf0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da7bf0(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 0x10);
  _DAT_ram_9c00d680 = *(undefined4 *)(iVar1 + 0x2dbe0);
  _DAT_ram_9c00d684 = 0x1000;
  if ((*(byte *)(iVar1 + 0x2d340) >> 2 & 1) != 0) {
    _DAT_ram_9c00d688 = 0;
    _DAT_ram_9c00d68c = 0;
    _DAT_ram_9c00d690 = *(undefined4 *)(iVar1 + 0x2d314);
    _DAT_ram_9c00d694 = 2;
  }
  _DAT_ram_9c00d54c = *(uint *)(iVar1 + 0x2fc24) | 0x100;
  uVar2 = (uint)*(byte *)(iVar1 + 0x2d2cf);
  if (uVar2 == 0) {
    _DAT_ram_9c00d884 = uVar2;
    _DAT_ram_9c00d8a0 = uVar2;
    _DAT_ram_9c00d888 = 0x20;
    _DAT_ram_9c00d88c = 0xff;
    return;
  }
  if ((*(byte *)(iVar1 + 0x2d340) >> 4 & 1) != 0) {
    _DAT_ram_9c00ef84 = 0;
    _DAT_ram_9c00efa0 = 0;
    _DAT_ram_9c00ef88 = 0x20;
    _DAT_ram_9c00ef8c = 0xff;
  }
  return;
}
