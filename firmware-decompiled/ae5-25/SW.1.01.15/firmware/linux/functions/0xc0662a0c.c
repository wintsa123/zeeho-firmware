// 功能：计算新连接的初始拥塞窗口：按 MSS 与目的路由特征（或初始窗口参数）取初始 cwnd 值。
// 名称：tcp_init_cwnd
// 地址：0xc0662a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_init_cwnd(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 10;
  if ((param_2 != 0) &&
     (uVar2 = *(uint *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x28), uVar2 == 0)) {
    uVar2 = 10;
  }
  uVar1 = *(uint *)(param_1 + 0x478);
  if (uVar2 <= *(uint *)(param_1 + 0x478)) {
    uVar1 = uVar2;
  }
  return uVar1;
}
