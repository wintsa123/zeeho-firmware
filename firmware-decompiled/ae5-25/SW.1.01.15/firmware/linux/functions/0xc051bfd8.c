// 功能：功能未能确认；块设备的启动路径（blk_start_request），调用 blk_dequeue_request、blk_start_request_part_0、blk_add_timer。
// 名称：blk_start_request
// 地址：0xc051bfd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_request(int param_1)

{
  int iVar1;

  blk_dequeue_request();
  iVar1 = *(int *)(param_1 + 0xe4);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x30);
  }
  else {
    *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(iVar1 + 0x34);
    iVar1 = *(int *)(param_1 + 0x30);
  }
  if (iVar1 << 0x1f < 0) {
                    /* WARNING: Subroutine does not return */
    blk_start_request_part_0();
  }
  blk_add_timer(param_1);
  return;
}
