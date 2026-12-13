// 功能：功能未能确认；可见对 rt6_do_update_pmtu、ip6_rt_cache_alloc_constprop_0 的调用。
// 名称：__ip6_rt_update_pmtu.part.0
// 地址：0xc06a5fb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ip6_rt_update_pmtu_part_0(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = param_4;
  if (param_4 < 0x500) {
    uVar4 = 0x500;
  }
  *(undefined2 *)(param_1 + 0x32) = 1;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x14))();
  if (uVar4 < uVar1) {
    iVar3 = *(int *)(param_1 + 0x90) << 7;
    if ((iVar3 < 0) ||
       ((uVar1 = *(int *)(param_1 + 0x90) << 1, -1 < (int)uVar1 &&
        (uVar1 = *(uint *)(param_1 + 0x58), uVar1 == 0)))) {
      rt6_do_update_pmtu(param_1,uVar4,iVar3,param_4);
      return;
    }
    iVar2 = param_3 + 0x18;
    if (param_3 == 0) {
      if (param_2 == 0) {
        return;
      }
      uVar1 = (uint)*(byte *)(param_2 + 0x12);
      iVar2 = param_2 + 0x24;
    }
    iVar3 = ip6_rt_cache_alloc_constprop_0(param_1,iVar2,iVar3,uVar1);
    if (iVar3 != 0) {
      rt6_do_update_pmtu(iVar3,uVar4);
      ip6_ins_rt();
      return;
    }
  }
  return;
}
