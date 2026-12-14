// 功能：计算 FAT12 项所在磁盘块号：按 entry 序号换算字节偏移并除以块大小，带 WARN 边界检查。
// 名称：fat12_ent_blocknr
// 地址：0xc04d7fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat12_ent_blocknr(int param_1,uint param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)(param_1 + 600);
  uVar2 = param_2 + ((int)param_2 >> 1);
  if (((int)param_2 < 2) || (*(uint *)(iVar1 + 0x1c) <= param_2)) {
    warn_slowpath_null("fs/fat/fatent.c",0x1a);
  }
  *param_3 = *(int *)(param_1 + 0x10) - 1U & uVar2;
  iVar1 = ((int)uVar2 >> *(sbyte *)(param_1 + 0xc)) + (uint)*(ushort *)(iVar1 + 10);
  *param_4 = iVar1;
  param_4[1] = iVar1 >> 0x1f;
  return;
}
