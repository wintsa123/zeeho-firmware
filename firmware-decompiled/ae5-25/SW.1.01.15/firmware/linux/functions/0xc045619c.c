// 功能：判断 css 控制文件对当前 cgroup 是否可见：结合父级 subtree_control 掩码、controllers 位和 v1/v2 根节点规则返回 0 或 1。
// 名称：css_visible
// 地址：0xc045619c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04561ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint css_visible(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = param_1[1];
  iVar5 = *(int *)(*param_1 + 0x24);
  puVar3 = *(undefined1 **)(*param_1 + 0xa8);
  if (iVar5 == 0) {
    uVar1 = (uint)*(ushort *)(puVar3 + 4);
    uVar2 = uVar1;
    if (puVar3 == &DAT_c0841108) {
      uVar2 = uVar1 & ~(_DAT_c0840e98 | _DAT_c0840e9c);
    }
    uVar4 = *(uint *)(iVar6 + 0x44);
    if (-1 < ((int)uVar2 >> (uVar4 & 0xff)) << 0x1f) goto LAB_c04561c2;
  }
  else {
    uVar4 = *(uint *)(iVar6 + 0x44);
    if (-1 < ((int)(uint)*(ushort *)(iVar5 + 0x84) >> (uVar4 & 0xff)) << 0x1f) {
      uVar1 = (uint)*(ushort *)(iVar5 + 0x86);
LAB_c04561c2:
      uVar2 = 0;
      if (((int)uVar1 >> (uVar4 & 0xff) & 1U) != 0) {
        if (puVar3 == &DAT_c0841108) {
          uVar2 = (*(byte *)(iVar6 + 0x40) & 3) >> 1;
        }
        else {
          uVar2 = 0;
        }
      }
      return uVar2;
    }
  }
  return 1;
}
