// 功能：功能未能确认；可见对 blk_update_bidi_request、disableIRQinterrupts 的调用。
// 名称：blk_end_bidi_request
// 地址：0xc051bb3c
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_end_bidi_request(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = blk_update_bidi_request();
  if (iVar1 == 0) {
    disableIRQinterrupts();
    blk_finish_request(param_1,param_2);
  }
  return iVar1;
}
