// 功能：向 skb 追加页分片：若末尾分片同页且偏移连续则直接扩展其长度，否则新建分片并增加页引用；分片数超过 16 时返回 -EMSGSIZE。
// 名称：skb_append_pagefrags
// 地址：0xc061b1c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 skb_append_pagefrags(int param_1,int param_2,int param_3,short param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;

  pbVar3 = *(byte **)(param_1 + 0xa0);
  bVar1 = *pbVar3;
  uVar6 = (uint)bVar1;
  iVar5 = 0;
  if (uVar6 != 0) {
    iVar5 = (int)(short)(ushort)bVar1;
    if ((*(int *)(pbVar3 + uVar6 * 8 + 0x20) == param_2) &&
       ((uint)*(ushort *)(pbVar3 + uVar6 * 8 + 0x24) + (uint)*(ushort *)(pbVar3 + uVar6 * 8 + 0x26)
        == param_3)) {
      *(ushort *)(pbVar3 + uVar6 * 8 + 0x26) = param_4 + *(ushort *)(pbVar3 + uVar6 * 8 + 0x26);
      return 0;
    }
    if (0x10 < uVar6) {
      return 0xffffffa6;
    }
  }
  if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
    iVar4 = *(int *)(param_2 + 0x14) + -1;
  }
  else {
    iVar4 = param_2;
  }
  piVar7 = (int *)(iVar4 + 0x10);
  HintPreloadData(piVar7);
  do {
    ExclusiveAccess(piVar7);
    bVar2 = (bool)hasExclusiveAccess(piVar7);
  } while (!bVar2);
  *piVar7 = *piVar7 + 1;
  iVar5 = *(int *)(param_1 + 0xa0) + iVar5 * 8;
  *(int *)(iVar5 + 0x28) = param_2;
  *(short *)(iVar5 + 0x2c) = (short)param_3;
  *(short *)(iVar5 + 0x2e) = param_4;
  if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
    param_2 = *(int *)(param_2 + 0x14) + -1;
  }
  if (*(int *)(param_2 + 8) == -1) {
    *(byte *)(param_1 + 0x62) = *(byte *)(param_1 + 0x62) | 0x80;
  }
  **(char **)(param_1 + 0xa0) = bVar1 + 1;
  return 0;
}
