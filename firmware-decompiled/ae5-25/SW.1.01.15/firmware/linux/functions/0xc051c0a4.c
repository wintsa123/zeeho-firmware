// 功能：功能未能确认；块设备的申请路径（__blk_end_request_all），调用 __blk_end_bidi_request、blk_start_request_part_0。
// 名称：__blk_end_request_all
// 地址：0xc051c0a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_end_request_all(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0xe4) == 0) {
    iVar1 = __blk_end_bidi_request(param_1,param_2,*(undefined4 *)(param_1 + 0x34),0,param_4);
  }
  else {
    iVar1 = __blk_end_bidi_request
                      (param_1,param_2,*(undefined4 *)(param_1 + 0x34),
                       *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x34),param_4);
  }
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    blk_start_request_part_0();
  }
  return;
}
