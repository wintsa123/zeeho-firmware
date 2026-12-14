// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "%d:%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2c476
// 地址：0x2d2c476
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2c476(int *param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  *param_1 = 0xff;
  if (6 < *(uint *)(unaff_gp + -0x2964)) {
    return;
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0x224) {
    for (uVar2 = 0; uVar2 < *(uint *)(unaff_gp + -0x2964); uVar2 = uVar2 + 1) {
      FUN_ram_02e6869e(" %d:%d ",uVar2,*(undefined4 *)(unaff_gp + -0x2960 + uVar2 * 4));
    }
  }
  iVar1 = 0;
  while( true ) {
    if (iVar1 == *(int *)(unaff_gp + -0x2964)) {
      return;
    }
    if (*(int *)(unaff_gp + -0x2960 + iVar1 * 4) == 0) break;
    iVar1 = iVar1 + 1;
  }
  *param_1 = iVar1;
  return;
}
