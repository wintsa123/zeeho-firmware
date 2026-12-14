// 功能：向组播组源过滤添加源：按需扩展sources数组（kmem_cache_alloc），调整IMSF_INCLUDE/EXCLUDE状态并保留现有源，最后发出组播路由事件。
// 名称：ip_mc_add_src
// 地址：0xc067b6e4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip_mc_add_src(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int iStack_2c;

  if (param_1 == 0) {
    return 0xffffffed;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x10);
  if (puVar5 != (undefined4 *)0x0) {
    do {
      if (*param_2 == puVar5[1]) {
        *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) =
             *(int *)(((uint)&iStack_30 & 0xffffe000) + 4) + 0x200;
        iStack_2c = puVar5[2];
        if (param_6 == 0) {
          puVar5[param_3 + 5] = puVar5[param_3 + 5] + 1;
        }
        if (param_4 < 1) goto LAB_c067b77c;
        iStack_30 = -0x3f7bdb6c;
        iVar6 = 0;
        goto LAB_c067b752;
      }
      puVar5 = (undefined4 *)puVar5[7];
    } while (puVar5 != (undefined4 *)0x0);
  }
  return 0xfffffffd;
LAB_c067b752:
  do {
    if ((int *)puVar5[3] == (int *)0x0) {
      piVar1 = (int *)kmem_cache_alloc(*(undefined4 *)(iStack_30 + 0x18),0x2088020);
      if (piVar1 == (int *)0x0) {
LAB_c067b7e2:
        if (param_6 == 0) {
          puVar5[param_3 + 5] = puVar5[param_3 + 5] + -1;
        }
        if (iVar6 != 0) {
          iVar2 = param_5;
          do {
            iVar7 = iVar2 + 4;
            ip_mc_del1_src(puVar5,param_3,iVar2);
            iVar2 = iVar7;
          } while (param_5 + iVar6 * 4 != iVar7);
        }
        uVar4 = 0xffffff97;
        goto LAB_c067b7a4;
      }
      piVar1[1] = *(int *)(param_5 + iVar6 * 4);
      puVar5[3] = piVar1;
    }
    else {
      piVar3 = (int *)puVar5[3];
      while (piVar1 = piVar3, piVar3[1] != *(int *)(param_5 + iVar6 * 4)) {
        if ((int *)*piVar3 == (int *)0x0) {
          piVar1 = (int *)kmem_cache_alloc(*(undefined4 *)(iStack_30 + 0x18),0x2088020);
          if (piVar1 == (int *)0x0) goto LAB_c067b7e2;
          piVar1[1] = *(int *)(param_5 + iVar6 * 4);
          *piVar3 = (int)piVar1;
          break;
        }
        piVar3 = (int *)*piVar3;
      }
    }
    iVar2 = piVar1[param_3 + 2];
    piVar1[param_3 + 2] = iVar2 + 1;
    if (iVar2 + 1 == 1) {
      ip_rt_multicast_event(*puVar5);
    }
    iVar6 = iVar6 + 1;
  } while (param_4 != iVar6);
LAB_c067b77c:
  if ((iStack_2c == 0) == (puVar5[5] != 0)) {
    uVar4 = 0;
  }
  else if (puVar5[5] == 0) {
    uVar4 = 0;
    if (puVar5[6] != 0) {
      puVar5[2] = 1;
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
    puVar5[2] = 0;
  }
LAB_c067b7a4:
  __local_bh_enable_ip(0xc067b7a4,0x200);
  return uVar4;
}
