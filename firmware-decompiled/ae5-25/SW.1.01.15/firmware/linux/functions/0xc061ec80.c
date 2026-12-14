// 功能：复制 skb 并预留额外头部空间：分配新 skb 后复制线性数据与元信息，为原分片增加页引用计数，支持 fclone 标记。
// 名称：__pskb_copy_fclone
// 地址：0xc061ec80
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pskb_copy_fclone(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  int iVar11;

  if (*(char *)(param_1 + 0x62) < '\0') {
    uVar5 = 2;
  }
  else {
    uVar5 = 0;
  }
  iVar2 = __alloc_skb((*(int *)(param_1 + 0x54) + param_2) - *(int *)(param_1 + 0x58),param_3,
                      uVar5 | param_4,0xffffffff,param_4);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + param_2;
  *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + param_2;
  skb_put(iVar2,*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  mmiocpy(*(void **)(iVar2 + 0xa8),*(void **)(param_1 + 0xa8),*(size_t *)(iVar2 + 0x54));
  *(int *)(iVar2 + 0xac) = *(int *)(iVar2 + 0xac) + *(int *)(param_1 + 0x58);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(param_1 + 0x54);
  pbVar8 = *(byte **)(param_1 + 0xa0);
  if (*pbVar8 == 0) goto LAB_c061ed58;
  if ((int)((uint)pbVar8[1] << 0x1c) < 0) {
    iVar11 = skb_copy_ubufs(param_1,param_3);
    if (iVar11 != 0) {
      kfree_skb(iVar2);
      return 0;
    }
    pbVar8 = *(byte **)(param_1 + 0xa0);
    uVar10 = 0;
    if (*pbVar8 != 0) goto LAB_c061ecfe;
  }
  else {
LAB_c061ecfe:
    iVar11 = 0;
    do {
      iVar3 = (iVar11 + 5) * 8;
      puVar9 = (undefined4 *)(*(int *)(iVar2 + 0xa0) + iVar3);
      uVar4 = *(undefined4 *)(pbVar8 + iVar3 + 4);
      *puVar9 = *(undefined4 *)(pbVar8 + iVar3);
      puVar9[1] = uVar4;
      iVar3 = *(int *)(*(int *)(param_1 + 0xa0) + (iVar11 + 5) * 8);
      if (*(int *)(iVar3 + 0x14) << 0x1f < 0) {
        iVar3 = *(int *)(iVar3 + 0x14) + -1;
      }
      piVar6 = (int *)(iVar3 + 0x10);
      HintPreloadData(piVar6);
      do {
        ExclusiveAccess(piVar6);
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = *piVar6 + 1;
      pbVar8 = *(byte **)(param_1 + 0xa0);
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)(uint)*pbVar8);
    uVar10 = (undefined1)iVar11;
  }
  **(undefined1 **)(iVar2 + 0xa0) = uVar10;
  pbVar8 = *(byte **)(param_1 + 0xa0);
LAB_c061ed58:
  if (*(int *)(pbVar8 + 8) != 0) {
    *(int *)(*(int *)(iVar2 + 0xa0) + 8) = *(int *)(pbVar8 + 8);
    for (piVar6 = *(int **)(*(int *)(iVar2 + 0xa0) + 8); piVar6 != (int *)0x0;
        piVar6 = (int *)*piVar6) {
      piVar7 = piVar6 + 0x2c;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
    }
  }
  copy_skb_header(iVar2,param_1);
  return iVar2;
}
