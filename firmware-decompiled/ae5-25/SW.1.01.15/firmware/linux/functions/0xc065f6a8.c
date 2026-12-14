// 功能：处理 RENO 拥塞算法下重复 ACK 与重排序记录，超过阈值时调用 tcp_update_reordering 调整乱序度量。
// 名称：tcp_check_reno_reordering
// 地址：0xc065f6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_check_reno_reordering(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = *(uint *)(param_1 + 0x4c8);
  uVar2 = *(uint *)(param_1 + 0x438);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  if (uVar2 <= uVar1) {
    uVar1 = uVar2;
  }
  if (uVar2 < *(int *)(param_1 + 0x4cc) + uVar1) {
    *(uint *)(param_1 + 0x4cc) = uVar2 - uVar1;
    tcp_update_reordering(param_1,param_2 + uVar2,0);
    return;
  }
  return;
}
