// 功能：功能未能确认；可见对 warn_slowpath_null、HintPreloadData 的调用。
// 名称：fib6_repair_tree
// 地址：0xc06a736c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * fib6_repair_tree(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;

  uVar5 = (uint)*(ushort *)((int)param_2 + 0x12);
  if ((int)(uVar5 << 0x1d) < 0) goto LAB_c06a748e;
LAB_c06a7388:
  if ((int)(uVar5 << 0x1f) < 0) goto LAB_c06a74a0;
LAB_c06a738e:
  iVar6 = param_2[3];
  puVar3 = param_2;
  do {
    if (iVar6 != 0) {
      warn_slowpath_null("net/ipv6/ip6_fib.c",0x528);
    }
    puVar7 = (undefined4 *)puVar3[2];
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)puVar3[1];
      if (puVar7 == (undefined4 *)0x0) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    else {
      if (puVar3[1] != 0) {
        if ((int)((uint)*(ushort *)((int)puVar3 + 0x12) << 0x1e) < 0) {
          iVar6 = *(int *)(param_1 + 0x3bc);
LAB_c06a73b2:
          puVar3[3] = iVar6;
          if (iVar6 != 0) goto LAB_c06a73ba;
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            iVar6 = *(int *)(puVar3[1] + 0xc);
            goto LAB_c06a73b2;
          }
          _DAT_0000000c = 0;
        }
        warn_slowpath_null("net/ipv6/ip6_fib.c",0x53a);
        iVar6 = *(int *)(param_1 + 0x3bc);
        puVar3[3] = iVar6;
LAB_c06a73ba:
        piVar4 = (int *)(iVar6 + 0x78);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = *piVar4 + 1;
        return (undefined4 *)*puVar3;
      }
      bVar2 = false;
    }
    param_2 = (undefined4 *)*puVar3;
    if ((undefined4 *)param_2[2] == puVar3) {
      param_2[2] = puVar7;
    }
    else if ((undefined4 *)param_2[1] == puVar3) {
      param_2[1] = puVar7;
    }
    else {
      warn_slowpath_null("net/ipv6/ip6_fib.c",0x551);
    }
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = param_2;
    }
    piVar4 = *(int **)(param_1 + 0x3e4);
joined_r0xc06a7426:
    if (piVar4 != (int *)(param_1 + 0x3e4)) {
      do {
        if (puVar7 == (undefined4 *)0x0) {
          if ((undefined4 *)piVar4[2] != puVar3) goto code_r0xc06a744a;
          piVar4[2] = 0;
          piVar4[3] = 0;
        }
        else {
          if ((undefined4 *)piVar4[2] == puVar3) {
            piVar4[2] = (int)puVar7;
          }
          if ((undefined4 *)piVar4[3] == puVar3) {
            piVar4[3] = (int)puVar7;
            if (bVar2) {
              iVar6 = 0;
              if (piVar4[5] != 0) {
                iVar6 = 3;
              }
              piVar4[5] = iVar6;
            }
            else {
              if ((uint)piVar4[5] < 2) {
                iVar6 = 0;
              }
              else {
                iVar6 = 3;
              }
              piVar4[5] = iVar6;
            }
          }
        }
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)(param_1 + 0x3e4)) break;
      } while( true );
    }
    call_rcu_sched(puVar3 + 7,0xc06a70b1);
    uVar1 = *(ushort *)((int)param_2 + 0x12);
    if ((uVar1 & 4) != 0) {
      return param_2;
    }
    rt6_release(param_2[3]);
    param_2[3] = uVar1 & 4;
    uVar5 = (uint)*(ushort *)((int)param_2 + 0x12);
    if (-1 < (int)(uVar5 << 0x1d)) goto LAB_c06a7388;
LAB_c06a748e:
    warn_slowpath_null("net/ipv6/ip6_fib.c",0x526);
    if (-1 < (int)((uint)*(ushort *)((int)param_2 + 0x12) << 0x1f)) goto LAB_c06a738e;
LAB_c06a74a0:
    warn_slowpath_null("net/ipv6/ip6_fib.c",0x527);
    iVar6 = param_2[3];
    puVar3 = param_2;
  } while( true );
code_r0xc06a744a:
  if ((undefined4 *)piVar4[3] == puVar3) {
    piVar4[3] = (int)param_2;
    piVar4[5] = 1;
  }
  piVar4 = (int *)*piVar4;
  goto joined_r0xc06a7426;
}
