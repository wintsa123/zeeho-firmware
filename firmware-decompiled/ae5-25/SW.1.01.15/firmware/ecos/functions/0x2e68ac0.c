// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x70d0，返回处理结果。
// 名称：FUN_ram_02e68ac0
// 地址：0x2e68ac0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e68ac0(void)

{
  int unaff_gp;

  return *(undefined8 *)(*(int *)(unaff_gp + 0x70d0) + 8);
}
