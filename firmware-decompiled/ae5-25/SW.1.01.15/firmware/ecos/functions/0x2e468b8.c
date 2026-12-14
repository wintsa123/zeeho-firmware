// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xf74，返回处理结果。
// 名称：FUN_ram_02e468b8
// 地址：0x2e468b8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e468b8(void)

{
  int iVar1;
  int unaff_gp;

  iVar1 = 0;
  do {
    *(undefined1 *)(unaff_gp + 0xf74 + iVar1) = 0xff;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x80);
  return 0;
}
