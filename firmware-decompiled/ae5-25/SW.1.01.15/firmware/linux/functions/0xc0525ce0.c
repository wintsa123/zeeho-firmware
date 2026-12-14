// 功能：获取 SCSI 设备的 host/channel/id/lun 信息并写回用户空间（__put_user_4）。
// 名称：scsi_get_idlun.constprop.0
// 地址：0xc0525ce0
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_get_idlun_constprop_0(undefined4 param_1)

{
  undefined1 auStack_84 [128];

  __put_user_4(param_1,*(int *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 8) + -1,0);
  return;
}
