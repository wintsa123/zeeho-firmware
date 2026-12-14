// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c000000，包含循环遍历，读写参数对象字段，使用常量 0x620、0x80000000。
// 名称：FUN_ram_02e5e034
// 地址：0x2e5e034
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e5e034(void)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  do {
    iVar2 = iVar1 + 0x620;
    iVar1 = iVar1 + 1;
    *(undefined4 *)(&DAT_ram_9c000000 + iVar2 * 4) = 0;
  } while (iVar1 != 0x1f);
  _DAT_ram_9c001880 = 0x80000000;
  _DAT_ram_9c0018a8 = 0x80000000;
  _DAT_ram_9c0018f8 = 0x80000000;
  return 0;
}
