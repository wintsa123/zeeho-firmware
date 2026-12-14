// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_ram_02eb957c，根据条件分支处理，包含循环遍历，使用常量 0x6003。
// 名称：FUN_ram_02e55656
// 地址：0x2e55656
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e55656(uint param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if ((param_1 & 1) != 0) break;
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (iVar1 != 0xc);
  _DAT_ram_9c001f38 = 0x6003;
  _DAT_ram_9c001f34 = *(undefined4 *)(&UNK_ram_02eb957c + iVar1 * 4);
  return;
}
