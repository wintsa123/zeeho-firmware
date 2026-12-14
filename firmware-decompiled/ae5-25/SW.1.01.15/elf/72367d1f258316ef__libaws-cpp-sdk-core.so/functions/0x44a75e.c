// 功能：代理套接字通道建立结果回调：成功（错误为 0 且通道非空）时保存通道并调用 on_channel_setup 回调；失败时以错误码调用回调并释放上下文
// 名称：FUN_0044a75e
// 地址：0x44a75e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044a75e(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if ((param_2 == 0) && (param_3 != 0)) {
    *(int *)(param_4 + 8) = param_3;
    (**(code **)(param_4 + 0xc))
              (*(undefined4 *)(param_4 + 4),0,*(undefined4 *)(param_4 + 8),
               *(undefined4 *)(param_4 + 0x14));
  }
  else {
    (**(code **)(param_4 + 0xc))
              (*(undefined4 *)(param_4 + 4),param_2,0,*(undefined4 *)(param_4 + 0x14));
    FUN_0044a6d8(param_4);
  }
  return;
}
