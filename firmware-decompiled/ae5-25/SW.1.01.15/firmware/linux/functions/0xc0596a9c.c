// 功能：功能未能确认；可见对 scsi_partsize_part_0 的调用。
// 名称：scsi_partsize
// 地址：0xc0596a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_partsize(int param_1)

{
  undefined4 uVar1;

  if (*(short *)(param_1 + 0x40) == -0x55ab) {
    uVar1 = scsi_partsize_part_0();
    return uVar1;
  }
  return 0xffffffff;
}
