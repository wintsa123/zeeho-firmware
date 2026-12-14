// 功能：按起始簇（logstart）扫描目录项：fat_get_short_entry 遍历，比较目录项中的起始簇字段，返回匹配的偏移与缓冲信息。
// 名称：fat_scan_logstart
// 地址：0xc04d7ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fat_scan_logstart(int param_1,uint param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x1c);
  param_3[2] = 0;
  param_3[3] = 0;
  param_3[6] = 0;
  do {
    iVar1 = fat_get_short_entry(param_1,param_3 + 2,param_3 + 6,param_3 + 5,param_4);
    if (iVar1 < 0) {
      return 0xfffffffe;
    }
    uVar2 = param_3[5];
    uVar3 = (uint)*(ushort *)(uVar2 + 0x1a);
    if (*(char *)(*(int *)(iVar6 + 600) + 9) == ' ') {
      uVar3 = CONCAT22(*(undefined2 *)(uVar2 + 0x14),*(ushort *)(uVar2 + 0x1a));
    }
  } while (param_2 != uVar3);
  uVar3 = param_3[2];
  uVar5 = param_3[6];
  param_3[4] = 1;
  param_3[2] = uVar3 - 0x20;
  param_3[3] = (param_3[3] - 1) + (uint)(0x1f < uVar3);
  uVar3 = *(uint *)(uVar5 + 0x10);
  iVar1 = *(int *)(uVar5 + 0x14);
  uVar4 = *(uint *)(*(int *)(iVar6 + 600) + 0x8c);
  iVar6 = uVar2 - *(int *)(uVar5 + 0x1c);
  *param_3 = iVar6 >> 5 | uVar3 << (uVar4 & 0xff);
  param_3[1] = iVar1 << (uVar4 & 0xff) | uVar3 << (uVar4 - 0x20 & 0xff) |
               uVar3 >> (0x20 - uVar4 & 0xff) | iVar6 >> 0x1f;
  return 0;
}
