// 功能：实现 nl80211_register_beacons：初始化、分配或创建对象并建立所需关联；调用 kmem_cache_alloc、__local_bh_enable_ip、kfree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nl80211_register_beacons
// 地址：0x1d4d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
nl80211_register_beacons(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_18;

  iVar5 = *(int *)(param_2 + 0x18);
  if (-1 < *(int *)(iVar5 + 0x164) << 0xd) {
    return 0xffffffa1;
  }
  uStack_18 = param_4;
  piVar2 = (int *)kmem_cache_alloc(_DAT_0003a210,0x24080c0);
  if (piVar2 == (int *)0x0) {
    return 0xfffffff4;
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)(iVar5 + 0x50);
  piVar3 = (int *)*piVar1;
  while( true ) {
    if (piVar3 == piVar1) {
      piVar2[2] = *(int *)(param_2 + 4);
      iVar4 = *(int *)(iVar5 + 0x50);
      *(int **)(iVar4 + 4) = piVar2;
      *piVar2 = iVar4;
      piVar2[1] = (int)piVar1;
      *(int **)(iVar5 + 0x50) = piVar2;
      __local_bh_enable_ip(0x1d53a,0x200);
      return 0;
    }
    if (piVar3[2] == *(int *)(param_2 + 4)) break;
    piVar3 = (int *)*piVar3;
  }
  __local_bh_enable_ip(0x1d524,0x200);
  kfree(piVar2);
  return 0xffffff8e;
}
