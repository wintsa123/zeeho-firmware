// 功能：读取 FAT32 表项：取出 32 位值并屏蔽高 4 位，返回 28 位簇号与 EOF 标志。
// 名称：fat32_ent_get
// 地址：0xc04d80dc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fat32_ent_get(int param_1)

{
  uint uVar1;

  uVar1 = **(uint **)(param_1 + 4) & 0xfffffff;
  if (((uint)*(uint **)(param_1 + 4) & 3) != 0) {
    warn_slowpath_null("fs/fat/fatent.c",0x93);
  }
  if (0xffffff6 < uVar1) {
    uVar1 = 0xfffffff;
  }
  return uVar1;
}
