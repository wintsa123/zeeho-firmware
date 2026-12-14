// 功能：更新父目录元数据：置对象脏标志、刷新目录时间戳；若 dev 未启用延迟目录更新则直接 yaffs_update_oh 写回对象头，否则把目录挂入 dirty_dirs 链表等待后台刷写。
// 名称：yaffs_update_parent
// 地址：0xc04f3824
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_update_parent(byte *param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;

  if (param_1 == (byte *)0x0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  *param_1 = *param_1 | 0x40;
  yaffs_load_current_time(param_1,0,1);
  iVar1 = DAT_c081a3c0;
  if (*(int *)(iVar4 + 0x70) == 0) {
    yaffs_update_oh(param_1,0,0,0,0,0);
    return;
  }
  pbVar3 = param_1 + 0x70;
  if (pbVar3 == *(byte **)(param_1 + 0x70)) {
    iVar2 = *(int *)(iVar4 + 0xe24);
    *(byte **)(iVar2 + 4) = pbVar3;
    *(int *)(param_1 + 0x70) = iVar2;
    *(int *)(param_1 + 0x74) = iVar4 + 0xe24;
    *(byte **)(iVar4 + 0xe24) = pbVar3;
    if (iVar1 << 10 < 0) {
      printk(&DAT_c075c138,*(undefined4 *)(param_1 + 0x30));
      return;
    }
  }
  return;
}
