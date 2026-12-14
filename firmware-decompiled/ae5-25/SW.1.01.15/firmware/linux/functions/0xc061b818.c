// 功能：把源 skb 的头部字段（时间戳、设备、优先级、cb、dst、扩展标记等）批量复制到目标 skb，并对相关引用计数做原子递增。
// 名称：__copy_skb_header
// 地址：0xc061b818
// 组件：Linux
// 反编译器：Ghidra 12.2

void __copy_skb_header(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;

  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  puVar7 = (undefined4 *)(param_2 + 0x18);
  puVar9 = (undefined4 *)(param_1 + 0x18);
  do {
    puVar8 = puVar7 + 4;
    uVar10 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *puVar9 = *puVar7;
    puVar9[1] = uVar10;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
    puVar7 = puVar8;
    puVar9 = puVar9 + 4;
  } while (puVar8 != (undefined4 *)(param_2 + 0x48));
  uVar5 = *(uint *)(param_2 + 0x48);
  *(uint *)(param_1 + 0x48) = uVar5;
  if ((-1 < (int)(uVar5 << 0x1f)) && ((uVar5 & 0xfffffffe) != 0)) {
    piVar2 = (int *)((uVar5 & 0xfffffffe) + 0x40);
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  piVar2 = *(int **)(param_2 + 0x50);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int **)(param_1 + 0x50) = piVar2;
  *(undefined2 *)(param_1 + 0x60) = *(undefined2 *)(param_2 + 0x60);
  puVar7 = (undefined4 *)(param_1 + 100);
  puVar9 = (undefined4 *)(param_2 + 100);
  do {
    puVar6 = puVar9;
    puVar8 = puVar7;
    puVar9 = puVar6 + 4;
    uVar10 = puVar6[1];
    uVar4 = puVar6[2];
    uVar3 = puVar6[3];
    *puVar8 = *puVar6;
    puVar8[1] = uVar10;
    puVar8[2] = uVar4;
    puVar8[3] = uVar3;
    puVar7 = puVar8 + 4;
  } while (puVar9 != (undefined4 *)(param_2 + 0x94));
  uVar3 = puVar6[5];
  puVar8[4] = *puVar9;
  puVar8[5] = uVar3;
  return;
}
