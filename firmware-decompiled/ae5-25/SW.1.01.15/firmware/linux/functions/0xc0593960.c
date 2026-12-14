// 功能：释放指定 slot 的存储：有 zs 对象则 zs_free 并扣减压缩数据量和页数统计；零页则清零页标志并减 zero_pages。
// 名称：zram_free_page
// 地址：0xc0593960
// 组件：Linux
// 反编译器：Ghidra 12.2

void zram_free_page(undefined4 *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;

  iVar6 = param_2 * 8;
  piVar5 = (int *)*param_1;
  iVar3 = *piVar5 + iVar6;
  if (*(int *)(*piVar5 + param_2 * 8) == 0) {
    uVar4 = *(uint *)(iVar3 + 4);
    if ((int)(uVar4 << 7) < 0) {
      piVar5 = param_1 + 0x16;
      *(uint *)(iVar3 + 4) = uVar4 & 0xfeffffff;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar3 + -1;
      param_1[0x17] = param_1[0x17] - (uint)(iVar3 == 0);
      return;
    }
  }
  else {
    zs_free(piVar5[1]);
    puVar7 = param_1 + 8;
    HintPreloadData(puVar7);
    uVar4 = *(uint *)(*piVar5 + iVar6 + 4) & 0xffffff;
    do {
      ExclusiveAccess(puVar7);
      uVar1 = *puVar7;
      bVar2 = (bool)hasExclusiveAccess(puVar7);
    } while (!bVar2);
    *puVar7 = uVar1 - uVar4;
    param_1[9] = param_1[9] - (uint)(uVar1 < uVar4);
    piVar8 = param_1 + 0x18;
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar3 = *piVar8;
      bVar2 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar2);
    *piVar8 = iVar3 + -1;
    param_1[0x19] = param_1[0x19] - (uint)(iVar3 == 0);
    *(undefined4 *)(*piVar5 + param_2 * 8) = 0;
    *(uint *)(*piVar5 + iVar6 + 4) = *(uint *)(*piVar5 + iVar6 + 4) & 0xff000000;
  }
  return;
}
