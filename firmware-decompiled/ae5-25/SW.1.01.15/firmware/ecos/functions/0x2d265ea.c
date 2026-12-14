// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20458、0xc000、0xfffc，返回处理结果。
// 名称：FUN_ram_02d265ea
// 地址：0x2d265ea
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d265ea(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x20458);
  if ((((*(uint *)(iVar1 + 8) & 0xc000) == 0xc000) && ((*(uint *)(iVar1 + 0xc) & 7) == 7)) &&
     ((*(uint *)(iVar1 + 0x1c) & 0xfffc) == 0xfffc)) {
    return (*(uint *)(iVar1 + 0x20) & 3) == 3;
  }
  return false;
}
