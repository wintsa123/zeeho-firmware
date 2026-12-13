// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：rt_add_uncached_list
// 地址：0xc064ff18
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_add_uncached_list(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_84 [128];

  iVar2 = *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 4);
  *(undefined4 **)(param_1 + 0x78) = &DAT_c0834680;
  *(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 4) = iVar2 + 0x200;
  piVar1 = DAT_c0834684;
  *(undefined4 **)(param_1 + 0x70) = &DAT_c0834680;
  iVar2 = param_1 + 0x70;
  *(int **)(param_1 + 0x74) = DAT_c0834684;
  DAT_c0834684 = (int *)iVar2;
  *piVar1 = param_1 + 0x70;
  __local_bh_enable_ip(rt_add_uncached_list,0x200);
  return;
}
