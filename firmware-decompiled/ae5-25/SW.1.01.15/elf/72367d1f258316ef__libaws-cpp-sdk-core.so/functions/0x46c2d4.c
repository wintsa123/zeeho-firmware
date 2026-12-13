// 功能：功能未能确认；可见对 aws_channel_slot_on_handler_shutdown_complete 的调用。
// 名称：FUN_0046c2d4
// 地址：0x46c2d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046c2d4(undefined4 param_1,int param_2)

{
  aws_channel_slot_on_handler_shutdown_complete
            (*(undefined4 *)(*(int *)(param_2 + 0xc) + 4),1,
             *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xa8),0);
  return;
}
