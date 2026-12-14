// 功能：删除 u32 knode 或 hnode：按句柄定位 knode 并摘链、通知硬件删除并 RCU 释放；hnode 仅在 divisor==1 且为空时通过 u32_destroy_hnode 删除，查找期间用 sigil 标记并发用户。
// 名称：u32_delete
// 地址：0xc06447dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_delete(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_2[1] & 0xfffff) == 0) {
    if (param_2 == *(undefined4 **)(param_1 + 4)) {
      return 0xffffffea;
    }
    if (param_2[4] == 1) {
      param_2[4] = 0;
      u32_destroy_hnode();
      return 0;
    }
    return 0xfffffff0;
  }
  u32_remove_hw_knode(param_1,param_2[1]);
  iVar4 = param_2[2];
  if (iVar4 != 0) {
    iVar2 = ((param_2[1] & 0xfffff) >> 0xc) + 8;
    puVar6 = *(undefined4 **)(iVar4 + iVar2 * 4);
    if (puVar6 != (undefined4 *)0x0) {
      if (param_2 == puVar6) {
        puVar3 = (undefined4 *)(iVar4 + iVar2 * 4);
      }
      else {
        do {
          puVar3 = puVar6;
          puVar6 = (undefined4 *)*puVar3;
          if (puVar6 == (undefined4 *)0x0) goto LAB_c064486c;
        } while (param_2 != puVar6);
      }
      piVar5 = param_2 + 9;
      *puVar3 = *param_2;
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = 0;
      if (iVar4 != 0) {
        (**(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x18) + 0x10) + 4) + 0x30))();
      }
      call_rcu_sched(param_2 + 0xe,0xc064536d);
      return 0;
    }
  }
LAB_c064486c:
  warn_slowpath_null("net/sched/cls_u32.c",0x1ac);
  return 0;
}
