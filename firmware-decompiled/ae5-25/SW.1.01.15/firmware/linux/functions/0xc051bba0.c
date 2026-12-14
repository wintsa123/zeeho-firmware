// 功能：按错误结束请求：校验错误码为负值，计算需失败的字节数并调用 blk_end_bidi_request 完成该部分，返回剩余量。
// 名称：blk_end_request_err
// 地址：0xc051bba0
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_end_request_err(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (-1 < param_2) {
    warn_slowpath_null("block/blk-core.c",0xb3e);
  }
  uVar1 = blk_rq_err_bytes(param_1);
  blk_end_bidi_request(param_1,param_2,uVar1,0);
  return;
}
