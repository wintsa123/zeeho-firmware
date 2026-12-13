// 功能：功能未能确认；可见对 aws_channel_handler_shutdown 的调用。
// 名称：FUN_00454140
// 地址：0x454140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00454140(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  aws_channel_handler_shutdown
            (*(undefined4 *)(param_1[0xb] + 0x10),param_1[0xb],1,param_1[10],
             *(undefined1 *)(param_1 + 0xc));
  return;
}
