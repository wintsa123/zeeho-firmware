// 功能：给 radix 树中指定索引设置 tag，并沿路径逐层向上设置祖先 tag
// 名称：radix_tree_tag_set
// 地址：0xc05313e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void radix_tree_tag_set(uint *param_1,uint param_2,int param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  sbyte *psVar6;
  bool bVar7;

  if ((param_1[1] & 3) == 1) {
    psVar6 = (sbyte *)(param_1[1] & 0xfffffffe);
    if (param_2 <= (0x40 << *psVar6) - 1U) {
      while( true ) {
        uVar5 = param_2 >> *psVar6 & 0x3f;
        uVar2 = *(uint *)(psVar6 + (uVar5 + 6) * 4);
        if (uVar2 == 0) break;
        uVar3 = param_2 >> *psVar6 & 0x1f;
        iVar4 = (param_3 + 0x23) * 8 + ((int)uVar5 >> 5) * 4;
        bVar7 = -1 < (int)((*(uint *)(psVar6 + iVar4) >> uVar3) << 0x1f);
        if (bVar7) {
          uVar3 = 1 << uVar3 | *(uint *)(psVar6 + iVar4);
        }
        if (bVar7) {
          *(uint *)(psVar6 + iVar4) = uVar3;
        }
        if ((uVar2 & 3) != 1) goto LAB_c053144c;
        psVar6 = (sbyte *)(uVar2 & 0xfffffffe);
      }
    }
  }
  else if (param_2 == 0) {
LAB_c053144c:
    uVar2 = 1 << (param_3 + 0x1aU & 0xff);
    if ((*param_1 & uVar2) == 0) {
      *param_1 = uVar2 | *param_1;
    }
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc0531446);
  (*pcVar1)();
}
