// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1e214、0x8003、0x8004。
// 名称：FUN_ram_02d61524
// 地址：0x2d61524
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d61524(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x1e214);
  *(undefined1 *)(iVar1 + 0x8003) = 0;
  *(undefined1 *)(iVar1 + 0x8004) = 0;
  return;
}
