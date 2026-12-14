// 功能：为 vcs 文件配置异步通知：必要时创建 poll 私有数据，再调用 fasync_helper 把该 file 加入 fasync 链表。
// 名称：vcs_fasync
// 地址：0xc055bf08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vcs_fasync(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0x78);
  if (iVar2 != 0) {
LAB_c055bf12:
    uVar1 = fasync_helper(param_1,param_2,param_3,iVar2 + 0x1c);
    return uVar1;
  }
  uVar1 = 0;
  if (param_3 != 0) {
    iVar2 = vcs_poll_data_get_part_0(param_2);
    if (iVar2 != 0) goto LAB_c055bf12;
    uVar1 = 0xfffffff4;
  }
  return uVar1;
}
