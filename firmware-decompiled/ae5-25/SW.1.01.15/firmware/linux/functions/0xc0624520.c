// 功能：同步网络数据平面：在已持有 RTNL 的路径直接走同步快速分支，否则调用 synchronize_sched 等待所有在途收发包与设备变更路径完成隔离。
// 名称：synchronize_net
// 地址：0xc0624520
// 组件：Linux
// 反编译器：Ghidra 12.2

void synchronize_net(void)

{
  rtnl_is_locked();
  synchronize_sched();
  return;
}
