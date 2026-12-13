// 功能：功能未能确认；可见对 radix_tree_next_chunk、LZCOUNT 的调用。
// 名称：radix_tree_gang_lookup_tag_slot
// 地址：0xc0531824
// 组件：Linux
// 反编译器：Ghidra 12.2

int radix_tree_gang_lookup_tag_slot
              (undefined4 param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  undefined4 uStack_28;
  uint uStack_24;

  if (param_4 == 0) {
    return 0;
  }
  iVar3 = 0;
  iVar1 = 0;
  iStack_2c = 0;
  uStack_28 = param_3;
  do {
    if (iVar1 == 0) goto LAB_c0531868;
    while( true ) {
      *(int *)(param_2 + iVar3 * 4) = iVar1;
      iVar3 = iVar3 + 1;
      if (param_4 == iVar3) {
        return iVar3;
      }
      uStack_24 = uStack_24 >> 1;
      if (uStack_24 != 0) break;
LAB_c0531868:
      iVar1 = radix_tree_next_chunk(param_1,&iStack_2c,param_5 | 0x100);
      if (iVar1 == 0) {
        return iVar3;
      }
    }
    if ((int)(uStack_24 << 0x1f) < 0) {
      iVar1 = iVar1 + 4;
      iStack_2c = iStack_2c + 1;
    }
    else {
      iVar2 = 0x20 - LZCOUNT(-uStack_24 & uStack_24);
      uStack_24 = uStack_24 >> (0x1fU - LZCOUNT(-uStack_24 & uStack_24) & 0xff);
      iStack_2c = iStack_2c + iVar2;
      iVar1 = iVar1 + iVar2 * 4;
    }
  } while( true );
}
