// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x29a8、0x29e8、0x29ec。
// 名称：FUN_ram_02d2a068
// 地址：0x2d2a068
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a068(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x29a8);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_gp + -0x29e8) = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(unaff_gp + -0x29ec) = *(undefined4 *)(iVar1 + 0x24);
    *(int *)(unaff_gp + -0x29d8) = *(int *)(iVar1 + 0x10) + iVar1;
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(unaff_gp + -0x29e0) = uVar2;
    *(int *)(unaff_gp + -0x29dc) = iVar1 + *(int *)(iVar1 + 0x18);
    *(undefined4 *)(unaff_gp + -0x29e4) = uVar2;
  }
  return;
}
