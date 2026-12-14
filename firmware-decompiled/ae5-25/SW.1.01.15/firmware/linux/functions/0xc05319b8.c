// 功能：查询 radix 树指定索引是否带有给定 tag
// 名称：radix_tree_tag_get
// 地址：0xc05319b8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint radix_tree_tag_get(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  sbyte *psVar3;

  if ((*param_1 & 1 << (param_3 + 0x1aU & 0xff)) != 0) {
    uVar2 = param_1[1];
    if ((uVar2 & 3) == 1) {
      uVar1 = (0x40 << *(sbyte *)(uVar2 & 0xfffffffe)) - 1;
    }
    else {
      uVar1 = 0;
    }
    if (uVar2 != 0 && param_2 <= uVar1) {
      while( true ) {
        psVar3 = (sbyte *)(uVar2 & 0xfffffffe);
        if ((uVar2 & 3) != 1) {
          return 1;
        }
        uVar1 = param_2 >> *psVar3 & 0x3f;
        uVar2 = *(uint *)(psVar3 + (uVar1 + 6) * 4);
        if (uVar2 == 0) break;
        uVar1 = *(uint *)(psVar3 + (param_3 + 0x23) * 8 + ((int)uVar1 >> 5) * 4) >>
                (param_2 >> *psVar3 & 0x1f) & 1;
        if (uVar1 == 0) {
          return 0;
        }
        if (uVar2 == 1) {
          return uVar1;
        }
      }
    }
  }
  return 0;
}
