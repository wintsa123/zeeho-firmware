// 功能：设备下线时刷新邻居表：遍历所有哈希桶，对绑定该设备（或 dev 为空时的全部）邻居摘链、删定时器、置 dead 标志并清空待发 skb 队列，随后释放引用。
// 名称：neigh_flush_dev
// 地址：0xc0630218
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_flush_dev(int param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;

  piVar5 = *(int **)(param_1 + 0x110);
  uVar3 = piVar5[1];
  if (0 < 1 << (uVar3 & 0xff)) {
    iVar8 = 0;
    do {
      puVar9 = *(undefined4 **)(*piVar5 + iVar8 * 4);
      puVar7 = (undefined4 *)(*piVar5 + iVar8 * 4);
      if (puVar9 != (undefined4 *)0x0) {
        do {
          if ((param_2 == 0) || (puVar9[0x2a] == param_2)) {
            *puVar7 = *puVar9;
            neigh_del_timer(puVar9);
            *(undefined1 *)((int)puVar9 + 0x4b) = 1;
            if (puVar9[5] != 1) {
              piVar4 = (int *)puVar9[6];
              while ((puVar9 + 6 != piVar4 && (piVar4 != (int *)0x0))) {
                puVar9[8] = puVar9[8] + -1;
                iVar6 = *piVar4;
                piVar1 = (int *)piVar4[1];
                *piVar4 = 0;
                piVar4[1] = 0;
                *(int **)(iVar6 + 4) = piVar1;
                *piVar1 = iVar6;
                kfree_skb(piVar4);
                piVar4 = (int *)puVar9[6];
              }
              puVar9[9] = 0;
              bVar2 = *(byte *)((int)puVar9 + 0x49) & 0xde;
              puVar9[0x26] = 0xc062ee25;
              if ((*(byte *)((int)puVar9 + 0x49) & 0xde) != 0) {
                bVar2 = 0x40;
              }
              *(byte *)((int)puVar9 + 0x49) = bVar2;
            }
            neigh_cleanup_and_release(puVar9);
            puVar9 = puVar7;
          }
          puVar10 = (undefined4 *)*puVar9;
          puVar7 = puVar9;
          puVar9 = puVar10;
        } while (puVar10 != (undefined4 *)0x0);
        uVar3 = piVar5[1];
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 1 << (uVar3 & 0xff));
  }
  return;
}
