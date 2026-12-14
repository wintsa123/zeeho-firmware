// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff。
// 名称：FUN_00014a98
// 地址：0x14a98
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

uint FUN_00014a98(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  uVar1 = 0;
  do {
    if (1 < iVar2 - 2U) {
      uVar1 = (uint)*(byte *)(param_1 + iVar2) + (uVar1 >> 1 | uVar1 << 0xf) & 0xffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x20);
  return uVar1;
}
