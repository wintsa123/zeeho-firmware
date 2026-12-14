// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0、0x2d2cf、0x1829c。
// 名称：FUN_ram_02d93954
// 地址：0x2d93954
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d93954(int param_1)

{
  uint uVar1;
  int unaff_gp;

  uVar1 = (uint)*(byte *)(*(int *)(param_1 + 0x1d0) + 0x2d2cf);
  _DAT_ram_9c00d680 = *(undefined4 *)(unaff_gp + 0x1829c + uVar1 * 0xc);
  _DAT_ram_9c00d684 = 0x800;
  _DAT_ram_9c00d6c0 = 0x200;
  _DAT_ram_9c00d6c8 = 0;
  _DAT_ram_9c00d6c4 = 0;
  _DAT_ram_9c00d6bc = 0;
  _DAT_ram_9c00d640 = 0;
  _DAT_ram_9c00d660 = 0;
  _DAT_ram_9c00d710 = 1;
  _DAT_ram_9c00d714 = 0xffffff;
  _DAT_ram_9c00d718 = 0;
  _DAT_ram_9c00d71c = 0;
  _DAT_ram_9c00d720 = 0;
  _DAT_ram_9c00d724 = 0;
  _DAT_ram_9c00d728 = 0;
  _DAT_ram_9c00d72c = 0;
  _DAT_ram_9c00d70c = 0;
  if ((*(byte *)(*(int *)(param_1 + 0x1d0) + 0x2d340) >> 2 & 1) != 0) {
    _DAT_ram_9c00d688 = 0;
    _DAT_ram_9c00d68c = 0;
    _DAT_ram_9c00d690 = *(undefined4 *)(unaff_gp + 0x18a2c + uVar1 * 4);
    _DAT_ram_9c00d694 = 2;
  }
  return;
}
