// 功能：功能未能确认；SCSI的设置路径（scsi_set_medium_removal.part.0），调用 ioctl_internal_command_constprop_0。
// 名称：scsi_set_medium_removal.part.0
// 地址：0xc0596638
// 组件：Linux
// 反编译器：Ghidra 12.2

void scsi_set_medium_removal_part_0(int param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;

  uStack_20 = 0x1e;
  uStack_1c = (undefined1)param_2;
  uStack_1f = 0;
  uStack_1e = 0;
  uStack_1d = 0;
  uStack_1b = 0;
  iVar1 = ioctl_internal_command_constprop_0(param_1,&uStack_20,1000);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0xa8) = *(byte *)(param_1 + 0xa8) & 0xef | (param_2 == 1) << 4;
  }
  return;
}
