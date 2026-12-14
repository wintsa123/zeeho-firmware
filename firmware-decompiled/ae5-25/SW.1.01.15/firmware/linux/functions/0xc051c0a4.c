// 功能：内核内部版本：在已关中断上下文结束请求全部剩余字节，核对剩余值并返回给调用者。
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
