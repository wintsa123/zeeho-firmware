// 功能：代理套接字通道 TLS 协商完成回调：调用上层保存的回调并传递 TLS 处理器、连接及错误参数，随后释放上下文
// 名称：FUN_0044a7b6
// 地址：0x44a7b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044a7b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  (**(code **)(param_4 + 0x10))
            (*(undefined4 *)(param_4 + 4),param_2,*(undefined4 *)(param_4 + 8),
             *(undefined4 *)(param_4 + 0x14),param_4,param_3,param_2,param_1);
  FUN_0044a6d8(param_4);
  return;
}
