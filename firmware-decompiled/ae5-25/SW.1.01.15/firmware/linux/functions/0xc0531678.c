// 功能：功能未能确认；可见对 radix_tree_next_chunk 的调用。
// 名称：radix_tree_gang_lookup
// 地址：0xc0531678
// 组件：Linux
// 反编译器：Ghidra 12.2

int radix_tree_gang_lookup(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;

  if (param_4 == 0) {
    return 0;
  }
  iVar5 = 0;
  iStack_24 = 0;
  iStack_20 = param_3;
LAB_c05316c8:
  puVar1 = (uint *)radix_tree_next_chunk(param_1,&iStack_24,0);
joined_r0xc05316d4:
  if (puVar1 == (uint *)0x0) {
    return iVar5;
  }
  do {
    uVar2 = *puVar1;
    *(uint *)(param_2 + iVar5 * 4) = uVar2;
    if (uVar2 != 0) {
      if ((uVar2 & 3) == 1) break;
      iVar5 = iVar5 + 1;
      if (param_4 == iVar5) {
        return iVar5;
      }
    }
    iVar3 = iStack_20 - iStack_24;
    do {
      iVar3 = iVar3 + -1;
      iVar4 = iStack_24 + 1;
      if (iVar3 < 1) goto LAB_c05316c8;
      puVar1 = puVar1 + 1;
      iStack_24 = iVar4;
    } while (*puVar1 == 0);
    if (puVar1 == (uint *)0x0) goto LAB_c05316c8;
  } while( true );
  iStack_20 = iStack_24;
  uStack_1c = 0;
  puVar1 = (uint *)radix_tree_next_chunk(param_1,&iStack_24,0);
  goto joined_r0xc05316d4;
}
