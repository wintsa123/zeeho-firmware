// 功能：功能未能确认；可见对 __ip6_dst_alloc、ip6_rt_copy_init 的调用。
// 名称：ip6_rt_cache_alloc.constprop.0
// 地址：0xc06a519c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_rt_cache_alloc_constprop_0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0x90) & 0x41000000) != 0) {
    param_1 = *(int *)(param_1 + 0x20);
  }
  iVar1 = __ip6_dst_alloc(&DAT_c082e2c8,*(undefined4 *)(param_1 + 0xc),0);
  if (iVar1 != 0) {
    ip6_rt_copy_init(iVar1,param_1);
    uVar5 = *(uint *)(iVar1 + 0x90);
    *(undefined4 *)(iVar1 + 0xd0) = 0;
    *(uint *)(iVar1 + 0x90) = uVar5 | 0x1000000;
    *(ushort *)(iVar1 + 0x30) = *(ushort *)(iVar1 + 0x30) | 1;
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    iVar4 = param_2[3];
    *(int *)(iVar1 + 0x7c) = *param_2;
    *(int *)(iVar1 + 0x80) = iVar2;
    *(int *)(iVar1 + 0x84) = iVar3;
    *(int *)(iVar1 + 0x88) = iVar4;
    *(undefined4 *)(iVar1 + 0x8c) = 0x80;
    if ((((*(uint *)(param_1 + 0x90) & 0x200002) == 0) && (*(int *)(param_1 + 0x8c) != 0x80)) &&
       (((*(int *)(param_1 + 0x7c) == *param_2 && param_2[1] == *(int *)(param_1 + 0x80)) &&
        *(int *)(param_1 + 0x84) == param_2[2]) && *(int *)(param_1 + 0x88) == param_2[3])) {
      *(uint *)(iVar1 + 0x90) = uVar5 | 0x1100000;
    }
  }
  return iVar1;
}
