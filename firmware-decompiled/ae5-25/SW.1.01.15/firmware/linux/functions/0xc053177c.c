// 功能：功能未能确认；可见对 radix_tree_next_chunk、LZCOUNT 的调用。
// 名称：radix_tree_gang_lookup_tag
// 地址：0xc053177c
// 组件：Linux
// 反编译器：Ghidra 12.2

int radix_tree_gang_lookup_tag(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_2c;
  int iStack_28;
  uint uStack_24;

  if (param_4 == 0) {
    return 0;
  }
  iVar4 = 0;
  puVar1 = (uint *)0x0;
  iStack_2c = 0;
  iStack_28 = param_3;
joined_r0xc053179e:
  if (puVar1 == (uint *)0x0) goto LAB_c05317ce;
  do {
    uVar3 = *puVar1;
    *(uint *)(param_2 + iVar4 * 4) = uVar3;
    if (uVar3 == 0) {
LAB_c05317b6:
      uStack_24 = uStack_24 >> 1;
      if (uStack_24 != 0) break;
LAB_c05317ce:
      puVar1 = (uint *)radix_tree_next_chunk(param_1,&iStack_2c,param_5 | 0x100);
    }
    else {
      if ((uVar3 & 3) != 1) {
        iVar4 = iVar4 + 1;
        if (param_4 == iVar4) {
          return iVar4;
        }
        goto LAB_c05317b6;
      }
      iStack_28 = iStack_2c;
      uStack_24 = 0;
      puVar1 = (uint *)radix_tree_next_chunk(param_1,&iStack_2c,param_5 | 0x100);
    }
    if (puVar1 == (uint *)0x0) {
      return iVar4;
    }
  } while( true );
  if ((int)(uStack_24 << 0x1f) < 0) {
    puVar1 = puVar1 + 1;
    iStack_2c = iStack_2c + 1;
  }
  else {
    iVar2 = 0x20 - LZCOUNT(-uStack_24 & uStack_24);
    uStack_24 = uStack_24 >> (0x1fU - LZCOUNT(-uStack_24 & uStack_24) & 0xff);
    iStack_2c = iStack_2c + iVar2;
    puVar1 = puVar1 + iVar2;
  }
  goto joined_r0xc053179e;
}
