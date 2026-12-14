// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x134、0x1cc、0x1ac。
// 名称：FUN_ram_02e07c26
// 地址：0x2e07c26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e07c26(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x134) = 0;
  *(undefined1 *)(iVar1 + 0x1cc) = 0;
  *(undefined1 *)(iVar1 + 0x1ac) = 0;
  *(undefined1 *)(iVar1 + 0x1ad) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x140);
  *(undefined4 *)(iVar1 + 0x1b0) = 0;
  *(undefined4 *)(iVar1 + 0x1b8) = 0;
  *(undefined4 *)(iVar1 + 0x1bc) = 0;
  *(undefined4 *)(iVar1 + 0x1d4) = 0;
  *(undefined4 *)(iVar1 + 0x1d8) = 0;
  *(undefined4 *)(iVar1 + 0x200) = 0;
  return;
}
