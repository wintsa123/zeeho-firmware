// 功能：在调用方已持锁并关中断的前提下推进双向请求完成量，若请求全部完成则执行收尾，返回剩余字节数。
// 名称：__blk_end_bidi_request
// 地址：0xc051c00c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __blk_end_bidi_request(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = blk_update_bidi_request();
  if (iVar1 == 0) {
    blk_finish_request(param_1,param_2);
  }
  return iVar1;
}
