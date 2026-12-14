// 功能：向fib_trie插入alias：查找最匹配节点，按需新建/扩展tnode（tnode_new、resize），把fib_alias挂入fa_head并在必要时replace旧节点，使用RCU发布。
// 名称：fib_insert_alias
// 地址：0xc06802f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0680342) */
/* WARNING: Removing unreachable block (ram,0xc0680356) */

undefined4
fib_insert_alias(undefined4 param_1,uint *param_2,int param_3,int *param_4,int param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;

  if (param_3 == 0) {
    iVar7 = kmem_cache_alloc(DAT_c0802e14,0x24000c0);
    if (iVar7 == 0) {
      return 0xfffffff4;
    }
    bVar1 = *(byte *)((int)param_4 + 0xf);
    *param_4 = 0;
    *(undefined2 *)(iVar7 + 0x18) = 0;
    *(uint *)(iVar7 + 0x14) = param_6;
    *(byte *)(iVar7 + 0x1a) = bVar1;
    *(undefined4 *)(iVar7 + 0x1c) = param_4;
    param_4[1] = iVar7 + 0x1c;
    uVar9 = 0;
    if ((byte)param_2[1] != 0x20) {
      uVar9 = (*param_2 ^ param_6) >> (uint)(byte)param_2[1];
    }
    puVar10 = (uint *)param_2[uVar9 + 2];
    puVar5 = param_2;
    if (puVar10 != (uint *)0x0) {
      puVar5 = (uint *)tnode_new(param_6,0x1f - LZCOUNT(*puVar10 ^ param_6),1);
      if (puVar5 == (uint *)0x0) {
        call_rcu_sched(iVar7,0xc067fe71);
        return 0xfffffff4;
      }
      puVar5[-1] = (uint)param_2;
      if ((byte)puVar5[1] == 0x20) {
        uVar9 = 1;
      }
      else {
        uVar9 = (*puVar5 ^ param_6) >> (uint)(byte)puVar5[1] ^ 1;
      }
      puVar6 = (uint *)put_child(puVar5,uVar9,puVar10);
      if ((byte)param_2[1] < 0x20) {
        put_child(param_2,(*param_2 ^ param_6) >> (uint)(byte)param_2[1],puVar5);
        param_2 = puVar5;
      }
      else {
        param_2[2] = (uint)puVar6;
        param_2 = puVar6;
      }
      puVar10[-1] = (uint)puVar5;
      bVar1 = *(byte *)((int)param_4 + 0xf);
    }
    bVar2 = *(byte *)((int)puVar5 + 6);
    puVar10 = puVar5;
    while (bVar2 < bVar1) {
      *(byte *)((int)puVar10 + 6) = bVar1;
      puVar10 = (uint *)puVar10[-1];
      bVar2 = *(byte *)((int)puVar10 + 6);
    }
    *(uint **)(iVar7 + 0x10) = param_2;
    if ((byte)puVar5[1] < 0x20) {
      put_child(puVar5,(*puVar5 ^ param_6) >> (uint)(byte)puVar5[1],iVar7 + 0x14U);
    }
    else {
      puVar5[2] = iVar7 + 0x14U;
    }
    for (; (byte)puVar5[1] < 0x20; puVar5 = (uint *)resize(param_1,puVar5)) {
    }
    return 0;
  }
  if (param_5 == 0) {
    piVar11 = *(int **)(param_3 + 8);
    if (piVar11 != (int *)0x0) {
      piVar3 = piVar11;
      piVar8 = (int *)0x0;
      while ((piVar4 = piVar3, *(byte *)((int)piVar4 + 0xf) <= *(byte *)((int)param_4 + 0xf) &&
             ((*(byte *)((int)param_4 + 0xf) != *(byte *)((int)piVar4 + 0xf) ||
              ((uint)param_4[4] <= (uint)piVar4[4]))))) {
        if ((int *)*piVar4 == (int *)0x0) goto LAB_c0680372;
        piVar3 = (int *)*piVar4;
        piVar8 = piVar4;
      }
      if (piVar8 != (int *)0x0) {
        piVar4 = piVar8;
LAB_c0680372:
        *param_4 = *piVar4;
        param_4[1] = (int)piVar4;
        *piVar4 = (int)param_4;
        if (*param_4 != 0) {
          *(int **)(*param_4 + 4) = param_4;
        }
        goto LAB_c0680316;
      }
    }
    *param_4 = (int)piVar11;
    param_4[1] = param_3 + 8;
    *(int **)(param_3 + 8) = param_4;
    if (piVar11 != (int *)0x0) {
      piVar11[1] = (int)param_4;
    }
  }
  else {
    iVar7 = *(int *)(param_5 + 4);
    *param_4 = param_5;
    param_4[1] = iVar7;
    *(int **)param_4[1] = param_4;
    *(int **)(param_5 + 4) = param_4;
  }
LAB_c0680316:
  bVar1 = *(byte *)((int)param_4 + 0xf);
  if (*(byte *)(param_3 + 6) < bVar1) {
    *(byte *)(param_3 + 6) = bVar1;
    bVar2 = *(byte *)((int)param_2 + 6);
    while (bVar2 < bVar1) {
      *(byte *)((int)param_2 + 6) = bVar1;
      param_2 = (uint *)param_2[-1];
      bVar2 = *(byte *)((int)param_2 + 6);
    }
  }
  return 0;
}
