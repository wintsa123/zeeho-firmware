// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2dbe0、0x1000、0x200。
// 名称：FUN_ram_02da7c92
// 地址：0x2da7c92
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da7c92(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  _DAT_ram_9c00d680 = *(undefined4 *)(iVar1 + 0x2dbe0);
  _DAT_ram_9c00d684 = 0x1000;
  _DAT_ram_9c00d6c0 = 0x200;
  _DAT_ram_9c00d6c8 = 0;
  _DAT_ram_9c00d6c4 = 0;
  _DAT_ram_9c00d6bc = 0;
  _DAT_ram_9c00d640 = 0;
  _DAT_ram_9c00d660 = 0;
  if ((*(byte *)(iVar1 + 0x2d340) >> 2 & 1) != 0) {
    _DAT_ram_9c00d688 = 0;
    _DAT_ram_9c00d68c = 0;
    _DAT_ram_9c00d690 = *(undefined4 *)(iVar1 + 0x2d314);
    _DAT_ram_9c00d694 = 2;
  }
  return;
}
