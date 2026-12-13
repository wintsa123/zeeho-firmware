// 功能：功能未能确认；可见对 warn_slowpath_null、fib6_prune_clones 的调用。
// 名称：fib6_del
// 地址：0xc06a843c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fib6_del(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  iVar8 = param_1[0x16];
  if (*(short *)((int)param_1 + 0x36) < 1) {
    if ((iVar8 != 0) && (*(int **)(*(int *)(param_2 + 4) + 0x3bc) != param_1)) {
      if (-1 < (int)((uint)*(ushort *)(iVar8 + 0x12) << 0x1d)) {
        warn_slowpath_null("net/ipv6/ip6_fib.c",0x5cb);
      }
      if (-1 < param_1[0x24] << 7) {
        fib6_prune_clones(*(undefined4 *)(param_2 + 4),iVar8);
      }
      piVar7 = *(int **)(iVar8 + 0xc);
      if (piVar7 != (int *)0x0) {
        if (param_1 == piVar7) {
          piVar6 = (int *)(iVar8 + 0xc);
        }
        else {
          do {
            piVar6 = piVar7;
            piVar7 = (int *)piVar6[0x14];
            if (piVar7 == (int *)0x0) {
              return 0xfffffffe;
            }
          } while (param_1 != piVar7);
          piVar6 = piVar6 + 0x14;
        }
        iVar4 = *(int *)(param_2 + 4);
        *piVar6 = piVar7[0x14];
        piVar7[0x16] = 0;
        *(int *)(*(int *)(iVar4 + 0x3c0) + 0xc) = *(int *)(*(int *)(iVar4 + 0x3c0) + 0xc) + -1;
        *(int *)(*(int *)(iVar4 + 0x3c0) + 0x14) = *(int *)(*(int *)(iVar4 + 0x3c0) + 0x14) + 1;
        if (*(int **)(iVar8 + 0x18) == piVar7) {
          *(undefined4 *)(iVar8 + 0x18) = 0;
        }
        if (piVar7[0x1d] != 0) {
          piVar3 = (int *)piVar7[0x1b];
          piVar6 = (int *)*piVar3;
          piVar5 = piVar3 + -0x1b;
          if (piVar3 + -0x1b != piVar7) {
            do {
              piVar3 = piVar6 + -0x1b;
              piVar5[0x1d] = piVar5[0x1d] + -1;
              piVar6 = (int *)*piVar6;
              piVar5 = piVar3;
            } while (piVar3 != piVar7);
            piVar3 = (int *)piVar7[0x1b];
          }
          puVar1 = (undefined4 *)piVar7[0x1c];
          piVar7[0x1d] = 0;
          piVar3[1] = (int)puVar1;
          *puVar1 = piVar3;
          piVar7[0x1b] = (int)(piVar7 + 0x1b);
          piVar7[0x1c] = (int)(piVar7 + 0x1b);
        }
        for (piVar6 = *(int **)(iVar4 + 0x3e4); (int *)(iVar4 + 0x3e4) != piVar6;
            piVar6 = (int *)*piVar6) {
          while (((piVar6[5] != 2 || ((int *)piVar6[4] != piVar7)) ||
                 (iVar2 = piVar7[0x14], piVar6[4] = iVar2, iVar2 != 0))) {
            piVar6 = (int *)*piVar6;
            if ((int *)(iVar4 + 0x3e4) == piVar6) goto LAB_c06a851c;
          }
          piVar6[5] = 3;
        }
LAB_c06a851c:
        piVar7[0x14] = 0;
        if (*(int *)(iVar8 + 0xc) == 0) {
          *(ushort *)(iVar8 + 0x12) = *(ushort *)(iVar8 + 0x12) & 0xfffb;
          *(int *)(*(int *)(iVar4 + 0x3c0) + 4) = *(int *)(*(int *)(iVar4 + 0x3c0) + 4) + -1;
          iVar8 = fib6_repair_tree(iVar4,iVar8);
        }
        fib6_purge_rt(piVar7,iVar8,iVar4);
        inet6_rt_notify(0x19,piVar7,param_2,0);
        rt6_release(piVar7);
        return 0;
      }
    }
  }
  else if (iVar8 != 0) {
    warn_slowpath_null("net/ipv6/ip6_fib.c",0x5c4);
  }
  return 0xfffffffe;
}
