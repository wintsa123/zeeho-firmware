// 功能：扩容协议表 listeners 位图以支持更多组播组：最小 32 组，按所需字节 __kmalloc 新位图并复制旧内容，call_rcu_sched 释放旧位图，更新 table->groups。
// 名称：__netlink_change_ngroups
// 地址：0xc064860c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __netlink_change_ngroups(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 < 0x20) {
    param_2 = 0x20;
  }
  iVar3 = (uint)*(byte *)(param_1 + 0xe1) * 0x8c + DAT_c0801960;
  uVar1 = param_2 + 0x1f >> 3 & 0x1ffffffc;
  if ((*(int *)(iVar3 + 0x70) + 0x1fU >> 3 & 0x1ffffffc) < uVar1) {
    iVar2 = __kmalloc(uVar1 + 8,0x2088020);
    if (iVar2 == 0) {
      return 0xfffffff4;
    }
    iVar4 = *(int *)(iVar3 + 0x68);
    mmiocpy((void *)(iVar2 + 8),(void *)(iVar4 + 8),*(int *)(iVar3 + 0x70) + 0x1fU >> 3 & 0x1ffffffc
           );
    *(int *)(iVar3 + 0x68) = iVar2;
    call_rcu_sched(iVar4,0);
  }
  *(uint *)(iVar3 + 0x70) = param_2;
  return 0;
}
