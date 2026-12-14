// 功能：按 RTT 估计值计算重传超时并写入套接字 RTO 字段。
// 名称：tcp_set_rto
// 地址：0xc065fb38
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_set_rto(int param_1)

{
  uint uVar1;

  uVar1 = __usecs_to_jiffies(*(int *)(param_1 + 0x418) + (*(uint *)(param_1 + 0x40c) >> 3));
  if (11999 < uVar1) {
    uVar1 = 12000;
  }
  *(uint *)(param_1 + 0x2c0) = uVar1;
  return;
}
