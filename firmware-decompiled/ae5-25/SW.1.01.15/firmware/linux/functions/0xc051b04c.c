// 功能：功能未能确认；可见对 disableIRQinterrupts、__blk_put_request 的调用。
// 名称：blk_put_request
// 地址：0xc051b04c
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_put_request(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x6c) == 0) {
    disableIRQinterrupts();
    __blk_put_request(*(int *)(param_1 + 0x18),param_1);
    return;
  }
  blk_mq_free_request();
  return;
}
