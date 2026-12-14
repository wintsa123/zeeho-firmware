// 功能：入口包装：根据请求禁止/允许介质弹出，调用 command 实现。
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
