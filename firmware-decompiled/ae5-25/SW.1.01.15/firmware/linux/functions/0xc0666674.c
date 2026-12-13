// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xd8 处的操作。
// 名称：tcp_connect_queue_skb
// 地址：0xc0666674
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_connect_queue_skb(int param_1,int *param_2)

{
  int *piVar1;

  *(byte *)((int)param_2 + 0x62) = *(byte *)((int)param_2 + 0x62) | 2;
  param_2[7] = param_2[7] + param_2[0x15];
  *(undefined4 *)(param_2[0x28] + 0x20) = 0x10001;
  piVar1 = *(int **)(param_1 + 0xd8);
  *param_2 = param_1 + 0xd4;
  param_2[1] = (int)piVar1;
  *piVar1 = (int)param_2;
  *(int **)(param_1 + 0xd8) = param_2;
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + param_2[0x2b];
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x5c) != 0) {
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) - param_2[0x2b];
  }
  *(int *)(param_1 + 0x4bc) = param_2[7];
  *(uint *)(param_1 + 0x438) = *(int *)(param_1 + 0x438) + (uint)*(ushort *)(param_2 + 8);
  return;
}
