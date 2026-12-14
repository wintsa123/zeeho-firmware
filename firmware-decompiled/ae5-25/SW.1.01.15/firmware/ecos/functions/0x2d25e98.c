// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20458、0x4000、0x2047c，返回处理结果。
// 名称：FUN_ram_02d25e98
// 地址：0x2d25e98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d25e98(void)

{
  int unaff_gp;

  if (((((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x18) & 0x4000) == 0) ||
       ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x1c) & 1) == 0)) ||
      ((*(uint *)(*(int *)(unaff_gp + -0x2047c) + 0x14) & 0x8001) != 0)) ||
     ((*(uint *)(*(int *)(unaff_gp + -0x2045c) + 0x34) & 0x2000) != 0)) {
    return 8;
  }
  return 0xc;
}
