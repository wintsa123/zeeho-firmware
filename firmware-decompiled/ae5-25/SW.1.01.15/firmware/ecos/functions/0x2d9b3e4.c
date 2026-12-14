// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc9ddc、FUN_ram_02da2fda，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d9b3e4
// 地址：0x2d9b3e4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9b3e4(void)

{
  int iVar1;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1e324) = 0;
  if (*(int *)(unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x104) == 0xff) {
    return;
  }
  iVar1 = *(int *)(unaff_gp + -0x1a24 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 4);
  if (*(int *)(iVar1 + 4) == 0x20) {
    FUN_ram_02dc9ddc(iVar1);
  }
  else {
    FUN_ram_02da2fda();
  }
  *(undefined4 *)(unaff_gp + 0x1b0b8 + (uint)*(byte *)(unaff_gp + -0x1e32b) * 0x468 + 0x104) = 0xff;
  return;
}
