// 功能：从FIB表删除路由：按配置查找匹配alias，确认fib_info匹配，摘除alias并回收空节点（put_child/node_pull_suffix/resize），调用notifier和rtmsg_fib广播删除，释放fib_info并刷新缓存。
// 名称：fib_table_delete
// 地址：0xc068086c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib_table_delete(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  byte bStack_34;
  byte bStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  int iStack_2c;

  uVar9 = (uint)*param_3;
  puVar5 = *(uint **)(param_2 + 0x18);
  bVar1 = param_3[1];
  if (uVar9 < 0x21) {
    uVar6 = *(uint *)(param_3 + 0xc);
    uVar11 = 0x20 - uVar9 & 0xff;
    uVar12 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
             uVar6 >> 0x18;
    if ((uVar9 == 0x20) || (uVar12 << uVar9 == 0)) {
      uVar7 = 0;
      puVar10 = puVar5;
      do {
        puVar3 = puVar10;
        puVar10 = (uint *)puVar3[uVar7 + 2];
        if (puVar10 == (uint *)0x0) {
          return 0xfffffffd;
        }
        uVar7 = (uVar12 ^ *puVar10) >> (sbyte)puVar10[1];
        if ((uint)(1 << (uint)*(byte *)((int)puVar10 + 5)) <= uVar7) {
          return 0xfffffffd;
        }
      } while (*(byte *)((int)puVar10 + 5) != 0);
      piVar2 = (int *)fib_find_alias(puVar10 + 2,uVar11,bVar1,0,*(undefined4 *)(param_2 + 8));
      do {
        if ((((piVar2 == (int *)0x0) || (*(byte *)((int)piVar2 + 0xf) != uVar11)) ||
            (piVar2[4] != *(int *)(param_2 + 8))) || (*(byte *)(piVar2 + 3) != bVar1)) {
          return 0xfffffffd;
        }
        if ((param_3[4] == 0) || (*(byte *)((int)piVar2 + 0xd) == param_3[4])) {
          iVar4 = piVar2[2];
          if (((((param_3[3] == 0xff) || (*(byte *)(iVar4 + 0x22) == param_3[3])) &&
               ((*(int *)(param_3 + 0x20) == 0 ||
                (*(int *)(param_3 + 0x20) == *(int *)(iVar4 + 0x24))))) &&
              ((param_3[2] == 0 || (*(byte *)(iVar4 + 0x21) == param_3[2])))) &&
             (iStack_2c = fib_nh_match(param_3), iStack_2c == 0)) {
            uStack_38 = piVar2[2];
            bStack_33 = param_3[4];
            uStack_32 = 0;
            uStack_30 = *(undefined4 *)(param_2 + 8);
            uStack_44 = param_1;
            uStack_40 = uVar12;
            uStack_3c = uVar9;
            bStack_34 = bVar1;
            blocking_notifier_call_chain(&DAT_c0830d68,1,&uStack_44);
            rtmsg_fib(0x19,uVar6,piVar2,uVar9,*(undefined4 *)(param_2 + 8),param_3 + 0x3c,0);
            if (uVar9 == 0) {
              *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + -1;
            }
            iVar4 = *piVar2;
            piVar8 = (int *)piVar2[1];
            *piVar8 = iVar4;
            if (iVar4 != 0) {
              *(int **)(iVar4 + 4) = piVar8;
            }
            piVar2[1] = 0x200;
            if (puVar10[2] == 0) {
              if (*(char *)((int)puVar3 + 6) == *(char *)((int)puVar10 + 6)) {
                node_pull_suffix(puVar3,(char)puVar3[1]);
              }
              if ((byte)puVar3[1] < 0x20) {
                put_child(puVar3,(*puVar10 ^ *puVar3) >> (uint)(byte)puVar3[1],0);
              }
              else {
                puVar3[2] = 0;
              }
              call_rcu_sched(puVar10 + -5,0xc067fe71);
              if ((byte)puVar3[1] < 0x20) goto LAB_c0680a2c;
            }
            else if (*piVar8 == 0) {
              *(undefined1 *)((int)puVar10 + 6) = *(undefined1 *)((int)piVar8 + 0xf);
              node_pull_suffix(puVar3);
            }
            bVar1 = *(byte *)((int)piVar2 + 0xe);
            goto joined_r0xc0680a3e;
          }
        }
        piVar2 = (int *)*piVar2;
      } while( true );
    }
  }
  return 0xffffffea;
LAB_c0680a2c:
  do {
    puVar3 = (uint *)resize(puVar5,puVar3);
  } while ((byte)puVar3[1] < 0x20);
  bVar1 = *(byte *)((int)piVar2 + 0xe);
joined_r0xc0680a3e:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    rt_cache_flush(*(undefined4 *)(param_3 + 0x40));
  }
  fib_release_info(piVar2[2]);
  call_rcu_sched(piVar2 + 6,0xc067faf5);
  return 0;
}
