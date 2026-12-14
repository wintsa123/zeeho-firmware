// 功能：遍历邻居表并让回调决定去留：对每个邻居调用回调，返回非 0 的条目从哈希链摘除、置 dead 并通过 neigh_cleanup_and_release 释放，返回 0 的保留。
// 名称：__neigh_for_each_release
// 地址：0xc063059c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __neigh_for_each_release(int param_1,code *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;

  piVar6 = *(int **)(param_1 + 0x110);
  uVar2 = piVar6[1];
  if (0 < 1 << (uVar2 & 0xff)) {
    iVar5 = 0;
    do {
      puVar4 = (undefined4 *)(*piVar6 + iVar5 * 4);
      puVar3 = *(undefined4 **)(*piVar6 + iVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        do {
          iVar1 = (*param_2)(puVar3);
          if (iVar1 == 0) {
            puVar4 = puVar3;
          }
          else {
            *puVar4 = *puVar3;
            *(undefined1 *)((int)puVar3 + 0x4b) = 1;
            if (iVar1 != 0) {
              neigh_cleanup_and_release(puVar3);
            }
          }
          puVar3 = (undefined4 *)*puVar4;
        } while (puVar3 != (undefined4 *)0x0);
        uVar2 = piVar6[1];
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 1 << (uVar2 & 0xff));
  }
  return;
}
