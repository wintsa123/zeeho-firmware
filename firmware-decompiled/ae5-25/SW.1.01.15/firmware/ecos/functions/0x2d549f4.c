// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1f618、0x7fffffff、0x25c4，返回处理结果。
// 名称：FUN_ram_02d549f4
// 地址：0x2d549f4
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d549f4(void)

{
  int unaff_gp;

  if ((*(uint *)(unaff_gp + 0x1f618) & 0x7fffffff) - 2 < 2) {
    return *(byte *)(*(int *)(unaff_gp + -0x25c4) + 0x164) < 2;
  }
  return false;
}
