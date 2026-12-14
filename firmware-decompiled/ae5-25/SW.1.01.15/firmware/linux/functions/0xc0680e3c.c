// 功能：拆分共享trie：为当前netns新建fib_trie表，遍历旧trie叶子把alias复制插入新表，释放旧路径引用并替换，实现表unmerge。
// 名称：fib_trie_unmerge
// 地址：0xc0680e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0680e8e) */
/* WARNING: Removing unreachable block (ram,0xc0680f8e) */
/* WARNING: Removing unreachable block (ram,0xc0680e9a) */

int fib_trie_unmerge(int param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  int *piVar9;
  uint *puVar10;
  uint *unaff_r8;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  int aiStack_2c [2];

  aiStack_2c[0] = *(int *)(param_1 + 0x18);
  if (aiStack_2c[0] == param_1 + 0x1c) {
    return param_1;
  }
  iVar1 = fib_trie_table(0xff,0);
  if (iVar1 == 0) {
    return 0;
  }
  puVar12 = *(uint **)(iVar1 + 0x18);
  iVar4 = 0;
  do {
    puVar2 = (uint *)leaf_walk_rcu(aiStack_2c,iVar4);
    if (puVar2 == (uint *)0x0) {
      return iVar1;
    }
    puVar10 = (uint *)0x0;
    for (piVar9 = (int *)puVar2[2]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      if (*(int *)(iVar1 + 8) == piVar9[4]) {
        puVar3 = (undefined4 *)kmem_cache_alloc(DAT_c0802e10,0x24000c0);
        if (puVar3 != (undefined4 *)0x0) {
          uVar5 = piVar9[1];
          uVar6 = piVar9[2];
          uVar8 = piVar9[3];
          *puVar3 = *piVar9;
          puVar3[1] = uVar5;
          puVar3[2] = uVar6;
          puVar3[3] = uVar8;
          uVar5 = piVar9[5];
          uVar6 = piVar9[6];
          uVar8 = piVar9[7];
          puVar3[4] = piVar9[4];
          puVar3[5] = uVar5;
          puVar3[6] = uVar6;
          puVar3[7] = uVar8;
          if (puVar10 == (uint *)0x0) {
            uVar13 = 0;
            puVar7 = puVar12;
            do {
              unaff_r8 = puVar7;
              puVar7 = (uint *)unaff_r8[uVar13 + 2];
              if (puVar7 == (uint *)0x0) goto LAB_c0680ed6;
              uVar13 = (*puVar7 ^ *puVar2) >> (sbyte)puVar7[1];
              if ((uint)(1 << (uint)*(byte *)((int)puVar7 + 5)) <= uVar13) goto LAB_c0680ed6;
            } while (*(byte *)((int)puVar7 + 5) != 0);
            puVar10 = puVar7;
          }
LAB_c0680ed6:
          iVar4 = fib_insert_alias(puVar12,unaff_r8,puVar10,puVar3,0,*puVar2);
          if (iVar4 == 0) goto LAB_c0680e94;
          kmem_cache_free(DAT_c0802e10,puVar3);
        }
        puVar12 = *(uint **)(iVar1 + 0x18);
        uVar13 = 1;
        goto LAB_c0680f08;
      }
LAB_c0680e94:
    }
    iVar4 = *puVar2 + 1;
    if (*puVar2 == 0xffffffff) {
      return iVar1;
    }
  } while( true );
LAB_c0680f08:
  while (uVar13 != 0) {
    uVar11 = uVar13 - 1;
    puVar2 = (uint *)puVar12[uVar13 + 1];
    uVar13 = uVar11;
    if (puVar2 != (uint *)0x0) {
      if (*(byte *)((int)puVar2 + 5) == 0) {
        puVar10 = (uint *)puVar2[2];
        if ((uint *)puVar2[2] != (uint *)0x0) {
          while( true ) {
            puVar14 = (uint *)*puVar10;
            puVar7 = (uint *)puVar10[1];
            *puVar7 = (uint)puVar14;
            if (puVar14 == (uint *)0x0) break;
            puVar14[1] = (uint)puVar7;
            puVar10[1] = 0x200;
            call_rcu_sched(puVar10 + 6,0xc067faf5);
            puVar10 = puVar14;
          }
          puVar10[1] = 0x200;
          call_rcu_sched(puVar10 + 6,0xc067faf5);
        }
        if ((byte)puVar12[1] < 0x20) {
          put_child(puVar12,(*puVar2 ^ *puVar12) >> (uint)(byte)puVar12[1],0);
        }
        else {
          puVar12[2] = 0;
        }
        call_rcu_sched(puVar2 + -5,0xc067fe71);
      }
      else {
        puVar12 = puVar2;
        uVar13 = 1 << (uint)*(byte *)((int)puVar2 + 5);
      }
    }
  }
  uVar13 = *puVar12;
  if (0x1f < (byte)puVar12[1]) {
LAB_c0680f18:
    kfree(iVar1);
    return 0;
  }
  puVar2 = (uint *)puVar12[-1];
  if ((byte)puVar2[1] < 0x20) {
    put_child(puVar2,(uVar13 ^ *puVar2) >> (uint)(byte)puVar2[1],0);
  }
  else {
    puVar2[2] = 0;
  }
  call_rcu_sched(puVar12 + -5,0xc067fe71);
  if ((byte)puVar2[1] == 0x20) goto LAB_c0680f18;
  puVar12 = puVar2;
  uVar13 = (*puVar2 ^ uVar13) >> (uint)(byte)puVar2[1];
  goto LAB_c0680f08;
}
