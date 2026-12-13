// 功能：功能未能确认；SCSI的设置路径（scsi_set_medium_removal），调用 scsi_set_medium_removal_part_0。
// 名称：scsi_set_medium_removal
// 地址：0xc0596684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_set_medium_removal(int param_1)

{
  undefined4 uVar1;

  if ((*(byte *)(param_1 + 0xa8) & 9) == 9) {
    uVar1 = scsi_set_medium_removal_part_0();
    return uVar1;
  }
  return 0;
}
