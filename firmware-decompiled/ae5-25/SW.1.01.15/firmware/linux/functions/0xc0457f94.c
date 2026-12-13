// 功能：功能未能确认；可见对 idr_preload、idr_alloc 的调用。
// 名称：cgroup_idr_alloc.constprop.0
// 地址：0xc0457f94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cgroup_idr_alloc_constprop_0
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 auStack_20 [2];

  idr_preload(0x24000c0);
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  auStack_20[0] = 0x20000c0;
  uVar1 = idr_alloc(param_1,param_2,param_3,param_4);
  __local_bh_enable_ip(cgroup_idr_alloc_constprop_0,0x200);
  return uVar1;
}
