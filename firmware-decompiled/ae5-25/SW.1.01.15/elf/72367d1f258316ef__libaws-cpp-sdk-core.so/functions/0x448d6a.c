// 功能：代理隧道包装流的窗口更新回调：把窗口增量转交上游回调处理，并调用 aws_http_stream_update_window 增加内部流接收窗口
// 名称：FUN_00448d6a
// 地址：0x448d6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00448d6a(undefined4 param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(*(int *)(param_3 + 0x20) + 0x10) + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(*(undefined4 *)(param_3 + 0x20),param_2);
  }
  aws_http_stream_update_window(param_1,*param_2);
  return 0;
}
