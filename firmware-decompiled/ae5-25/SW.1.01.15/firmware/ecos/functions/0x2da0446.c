// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d4、0x1842c、0x2d2d1。
// 名称：FUN_ram_02da0446
// 地址：0x2da0446
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02da0446(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(param_2 + 0x1d4);
  iVar1 = unaff_gp + 0x1842c;
  if (*(char *)(iVar2 + 0x2d2d1) != '\0') {
    _DAT_ram_9c00d680 = *(undefined4 *)(iVar1 + param_1 * 0xc);
    _DAT_ram_9c00d684 = 0x800;
    if ((*(byte *)(iVar2 + 0x2d340) >> 2 & 1) != 0) {
      _DAT_ram_9c00d690 = *(undefined4 *)(unaff_gp + 0x18a2c + param_1 * 4);
      _DAT_ram_9c00d694 = 2;
    }
  }
  if (*(char *)(iVar2 + 0x2d2d0) != '\0') {
    _DAT_ram_9c00d8a4 = *(int *)(iVar1 + param_1 * 0xc) + 0x80000;
  }
  _DAT_ram_9c00d924 = *(int *)(iVar1 + param_1 * 0xc) + 0x80000;
  _DAT_ram_9c00d54c = *(int *)(iVar2 + 0x2d274) + 0x40000;
  return;
}
