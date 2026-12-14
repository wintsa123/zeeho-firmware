// 功能：将多路通信状态切换至模式 2，置位输出 0x21，调用 0x80312ec 重置通信通道。
// 名称：FUN_0803f3b4
// 地址：0x803f3b4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803f3b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08013990(3,2,param_3,param_4,param_4);
  FUN_08013990(0,2);
  FUN_08013990(1,2);
  FUN_0801390c();
  FUN_0803bfb4(0x21,1);
  FUN_080312ec(0);
  return;
}
