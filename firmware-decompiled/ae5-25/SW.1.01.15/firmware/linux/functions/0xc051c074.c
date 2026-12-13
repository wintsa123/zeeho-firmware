// 功能：功能未能确认；块设备的申请路径（__blk_end_request_err），调用 warn_slowpath_null、blk_rq_err_bytes、__blk_end_bidi_request。
// 名称：__blk_end_request_err
// 地址：0xc051c074
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_end_request_err(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (-1 < param_2) {
    warn_slowpath_null("block/blk-core.c",0xb8d);
  }
  uVar1 = blk_rq_err_bytes(param_1);
  __blk_end_bidi_request(param_1,param_2,uVar1,0);
  return;
}
