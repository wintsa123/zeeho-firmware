// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02eb9208，根据条件分支处理，包含循环遍历，使用常量 0x4ba3、0xffff。
// 名称：FUN_ram_02e4b87a
// 地址：0x2e4b87a
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e4b87a(uint param_1)

{
  int iVar1;
  uint uVar2;
  int local_104 [61];

  if (0x4ba3 < param_1) {
    return 0x3d;
  }
  iVar1 = 0;
  do {
    local_104[iVar1] = param_1 - (&DAT_ram_02eb9208)[iVar1];
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x3d);
  uVar2 = 0;
  do {
    if (local_104[uVar2] == 0) {
      return uVar2 & 0xffff;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 != 0x3c);
  return 0x3c;
}
