// 功能：从用户态迭代器追加数据到 skb 的 page frag：按 sk_page_frag_refill 补充页缓存，逐次拷贝并更新 skb 长度。
// 名称：skb_append_datato_frags
// 地址：0xc061c6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
skb_append_datato_frags(int param_1,int param_2,code *param_3,undefined4 param_4,int param_5)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  int *piStack_2c;

  iVar7 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
  iVar9 = 0;
  iStack_38 = iVar7 + 0x440;
  piStack_2c = &DAT_c0803a80;
  uVar8 = (uint)**(byte **)(param_2 + 0xa0);
  iStack_3c = param_1;
  uStack_34 = param_4;
  pcStack_30 = param_3;
  do {
    if (0x10 < (int)uVar8) {
      return 0xffffffa6;
    }
    iVar3 = sk_page_frag_refill(iStack_3c,iStack_38);
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    iVar3 = (uint)*(ushort *)(iVar7 + 0x446) - (uint)*(ushort *)(iVar7 + 0x444);
    uStack_48 = 0;
    if (param_5 <= iVar3) {
      iVar3 = param_5;
    }
    iStack_44 = param_2;
    iVar4 = (*pcStack_30)(uStack_34,
                          (*piStack_2c + (*(int *)(iVar7 + 0x440) - _DAT_c08424f8 >> 5)) * 0x1000 +
                          0x7f000000 + (uint)*(ushort *)(iVar7 + 0x444),iVar9,iVar3);
    if (iVar4 < 0) {
      return 0xfffffff2;
    }
    iVar4 = *(int *)(iVar7 + 0x440);
    uVar1 = *(undefined2 *)(iVar7 + 0x444);
    iVar6 = *(int *)(param_2 + 0xa0) + uVar8 * 8;
    *(int *)(iVar6 + 0x28) = iVar4;
    *(undefined2 *)(iVar6 + 0x2c) = uVar1;
    *(short *)(iVar6 + 0x2e) = (short)iVar3;
    if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
      iVar4 = *(int *)(iVar4 + 0x14) + -1;
    }
    if (*(int *)(iVar4 + 8) == -1) {
      *(byte *)(param_2 + 0x62) = *(byte *)(param_2 + 0x62) | 0x80;
    }
    **(undefined1 **)(param_2 + 0xa0) = (char)(uVar8 + 1);
    iVar4 = *(int *)(iVar7 + 0x440);
    *(short *)(iVar7 + 0x444) = *(short *)(iVar7 + 0x444) + (short)iVar3;
    if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
      iVar4 = *(int *)(iVar4 + 0x14) + -1;
    }
    piVar5 = (int *)(iVar4 + 0x10);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + 1;
    piVar5 = (int *)(iStack_3c + 200);
    HintPreloadData(piVar5);
    *(int *)(param_2 + 0xac) = *(int *)(param_2 + 0xac) + iVar3;
    do {
      ExclusiveAccess(piVar5);
      bVar2 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar2);
    *piVar5 = *piVar5 + iVar3;
    param_5 = param_5 - iVar3;
    iVar9 = iVar9 + iVar3;
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + iVar3;
    *(int *)(param_2 + 0x58) = *(int *)(param_2 + 0x58) + iVar3;
    uVar8 = uVar8 + 1;
  } while (0 < param_5);
  return 0;
}
