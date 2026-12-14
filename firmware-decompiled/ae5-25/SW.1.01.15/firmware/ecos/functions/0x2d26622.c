// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x20458、0x80008000、0x8000，返回处理结果。
// 名称：FUN_ram_02d26622
// 地址：0x2d26622
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d26622(void)

{
  int unaff_gp;

  if ((*(uint *)(*(int *)(unaff_gp + -0x20458) + 0xc) & 0x80008000) == 0x8000) {
    return (*(uint *)(*(int *)(unaff_gp + -0x20458) + 0x10) & 0xf000f) == 0xf;
  }
  return false;
}
