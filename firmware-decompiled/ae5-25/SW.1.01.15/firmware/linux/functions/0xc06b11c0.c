// 功能：重算组播源过滤状态：根据当前模式判定每个源是否需纳入过滤，分配新的状态列表节点并释放不再使用的旧列表。
// 名称：sf_setstate
// 地址：0xc06b11c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sf_setstate(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;

  puVar9 = *(undefined4 **)(param_1 + 0x18);
  iVar11 = *(int *)(param_1 + 0x28);
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x14);
  if (puVar9 == (undefined4 *)0x0) {
    return 0;
  }
  iVar10 = 0;
  if (iVar11 == 0) goto LAB_c06b120a;
LAB_c06b11f2:
  if ((iVar11 == puVar9[5]) && (puVar9[6] == 0)) goto LAB_c06b1210;
LAB_c06b11f8:
  if (*(char *)((int)puVar9 + 0x1d) != '\0') {
    *(undefined1 *)((int)puVar9 + 0x1e) = 0;
    puVar12 = *(undefined4 **)(param_1 + 0x1c);
    if (puVar12 != (undefined4 *)0x0) {
      do {
        if (((puVar9[1] == puVar12[1] && puVar9[2] == puVar12[2]) && puVar9[3] == puVar12[3]) &&
            puVar12[4] == puVar9[4]) goto LAB_c06b12b2;
        puVar12 = (undefined4 *)*puVar12;
      } while (puVar12 != (undefined4 *)0x0);
    }
    puVar12 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2080020);
    if (puVar12 != (undefined4 *)0x0) {
      uVar5 = puVar9[1];
      uVar6 = puVar9[2];
      uVar7 = puVar9[3];
      uVar13 = *(undefined4 *)(param_1 + 0x1c);
      *puVar12 = *puVar9;
      puVar12[1] = uVar5;
      puVar12[2] = uVar6;
      puVar12[3] = uVar7;
      uVar5 = puVar9[4];
      uVar6 = puVar9[5];
      uVar7 = puVar9[6];
      uVar8 = puVar9[7];
      *(undefined4 **)(param_1 + 0x1c) = puVar12;
      puVar12[4] = uVar5;
      puVar12[5] = uVar6;
      puVar12[6] = uVar7;
      puVar12[7] = uVar8;
      *puVar12 = uVar13;
LAB_c06b12b2:
      iVar10 = iVar10 + 1;
      *(undefined1 *)((int)puVar12 + 0x1e) = uVar1;
    }
  }
  do {
    puVar9 = (undefined4 *)*puVar9;
    if (puVar9 == (undefined4 *)0x0) {
      return iVar10;
    }
    while( true ) {
      if (*(int *)(param_1 + 0x28) != 0) goto LAB_c06b11f2;
LAB_c06b120a:
      if (puVar9[6] == 0) goto LAB_c06b11f8;
LAB_c06b1210:
      if (*(char *)((int)puVar9 + 0x1d) != '\0') break;
      if (*(int **)(param_1 + 0x1c) == (int *)0x0) {
LAB_c06b1260:
        *(undefined1 *)((int)puVar9 + 0x1e) = uVar1;
      }
      else {
        piVar2 = *(int **)(param_1 + 0x1c);
        piVar4 = (int *)0x0;
        do {
          piVar3 = piVar2;
          if (((puVar9[1] == piVar3[1] && puVar9[2] == piVar3[2]) && puVar9[3] == piVar3[3]) &&
              piVar3[4] == puVar9[4]) {
            if (piVar4 == (int *)0x0) {
              *(int *)(param_1 + 0x1c) = *piVar3;
            }
            else {
              *piVar4 = *piVar3;
            }
            kfree();
            goto LAB_c06b1260;
          }
          piVar2 = (int *)*piVar3;
          piVar4 = piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
        *(undefined1 *)((int)puVar9 + 0x1e) = uVar1;
      }
      iVar10 = iVar10 + 1;
      puVar9 = (undefined4 *)*puVar9;
      if (puVar9 == (undefined4 *)0x0) {
        return iVar10;
      }
    }
  } while( true );
}
