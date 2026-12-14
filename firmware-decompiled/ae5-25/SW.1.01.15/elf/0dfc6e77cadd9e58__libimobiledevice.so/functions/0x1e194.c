// 功能：实现 heartbeat_receive：查询、读取或获取所需数据；操作全局量 LAB_000171c8。
// 名称：heartbeat_receive
// 地址：0x1e194
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

void heartbeat_receive(undefined4 param_1,undefined4 param_2)

{
  (*(code *)&LAB_000171c8)(param_1,param_2,1000);
  return;
}
