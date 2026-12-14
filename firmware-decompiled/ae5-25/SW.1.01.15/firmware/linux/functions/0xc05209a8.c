// 功能：按请求所属 hw_ctx 与 tags 调用 __blk_mq_free_request 释放请求，作为 mq 请求释放的 hctx 包装路径。
// 名称：blk_mq_free_hctx_request
// 地址：0xc05209a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_free_hctx_request(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (*(uint *)(param_2 + 0x2c) >> 0x1d == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = (*(uint *)(param_2 + 0x28) & 0xf) >> 3;
  }
  iVar2 = *(int *)(param_2 + 0x1c) + uVar1 * 4;
  *(int *)(iVar2 + 0x1c) = *(int *)(iVar2 + 0x1c) + 1;
  __blk_mq_free_request();
  return;
}
