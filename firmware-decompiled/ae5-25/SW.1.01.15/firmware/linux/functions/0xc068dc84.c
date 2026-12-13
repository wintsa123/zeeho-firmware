// 功能：功能未能确认；可见对 __local_bh_enable_ip、synchronize_sched 的调用。
// 名称：xfrm_unregister_km
// 地址：0xc068dc84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_unregister_km(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  param_1[1] = 0x200;
  __local_bh_enable_ip(xfrm_unregister_km);
  synchronize_sched();
  return 0;
}
