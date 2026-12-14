// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2964、0x79ec、0x2948。
// 名称：FUN_ram_02d2c6f0
// 地址：0x2d2c6f0
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c6f0(uint param_1)

{
  int iVar1;
  int unaff_gp;

  if (((param_1 < *(uint *)(unaff_gp + -0x2964)) && (param_1 < 6)) &&
     (*(int *)(unaff_gp + 0x79ec) != 1)) {
    iVar1 = *(int *)(unaff_gp + -0x2948 + param_1 * 4);
    _DAT_ram_9c005580 = _DAT_ram_9c005580 & 0xffc00000 | iVar1 << 10;
    _DAT_ram_9c0055c0 =
         _DAT_ram_9c0055c0 & 0xffc00000 | (iVar1 + *(int *)(unaff_gp + -0x1e260)) * 0x400;
  }
  return;
}
