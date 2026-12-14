// 功能：管理 IP_ROUTER_ALERT 套接字链：新增时分配节点并插入 ra_chain，撤销时摘链并调用 call_rcu_sched 异步释放。
// 名称：ip_ra_control
// 地址：0xc0658010
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ip_ra_control(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 auStack_20 [4];
  undefined4 *puStack_1c;

  if (*(short *)(param_1 + 0xe2) != 3) {
    return 0xffffffea;
  }
  if (*(short *)(param_1 + 0xe) == 0xff) {
    uVar4 = 0xffffffea;
  }
  else {
    puStack_1c = (undefined4 *)0x0;
    if (param_2 != 0) {
      puStack_1c = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    }
    *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
         *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
    puVar2 = (undefined4 *)&DAT_c084d15c;
    for (puVar3 = _DAT_c084d15c; puVar3 != (undefined4 *)0x0; puVar3 = (undefined4 *)*puVar3) {
      if (puVar3[1] == param_1) {
        if (param_2 != 0) {
          __local_bh_enable_ip(0xc06580f2,0x200);
          kfree(puStack_1c);
          return 0xffffff9e;
        }
        puVar3[1] = 0;
        *puVar2 = *puVar3;
        __local_bh_enable_ip(0xc0658060,0x200);
        if ((code *)puVar3[2] != (code *)0x0) {
          (*(code *)puVar3[2])(param_1);
        }
        puVar3[2] = param_1;
        call_rcu_sched(puVar3 + 3,0xc0657865);
        return 0;
      }
      puVar2 = puVar3;
    }
    if (puStack_1c == (undefined4 *)0x0) {
      __local_bh_enable_ip(0xc065810c,0x200);
      uVar4 = 0xffffff97;
    }
    else {
      puStack_1c[1] = param_1;
      puStack_1c[2] = param_3;
      *puStack_1c = 0;
      piVar5 = (int *)(param_1 + 100);
      *puVar2 = puStack_1c;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      __local_bh_enable_ip(0xc0658096,0x200);
      uVar4 = 0;
    }
  }
  return uVar4;
}
