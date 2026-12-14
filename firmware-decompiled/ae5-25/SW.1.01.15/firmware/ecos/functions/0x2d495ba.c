// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c、FUN_ram_02d491d8、FUN_ram_02d1a55c，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d495ba
// 地址：0x2d495ba
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d495ba(void)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  byte local_30;
  byte local_2f;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_30,0,8);
  iVar1 = FUN_ram_02d491d8(&local_30);
  if (iVar1 == 0) {
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
    if ((local_30 & 0x60) != 0x60) {
      uVar2 = local_2f >> 4 & 1;
      if ((char)local_30 < '\0') {
        return uVar2 | 0x30;
      }
      return uVar2 | (local_30 & 0x60) << 1;
    }
  }
  else {
    FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
  }
  return 0xffffffff;
}
