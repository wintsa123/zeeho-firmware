// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1f820、0x200b4。
// 名称：FUN_ram_02e1c32e
// 地址：0x2e1c32e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c32e(void)

{
  int iVar1;
  int unaff_gp;

  *(int *)(unaff_gp + 0x1f820) = *(int *)(unaff_gp + 0x1f820) + 1;
  iVar1 = *(int *)(unaff_gp + 0x200b4);
  *(int *)(unaff_gp + 0x200b4) = iVar1 + 0x20;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  return;
}
