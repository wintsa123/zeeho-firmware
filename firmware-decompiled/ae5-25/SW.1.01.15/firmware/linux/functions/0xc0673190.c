// 功能：打开 UDP /proc 序列文件：从 PDE_DATA 取得表描述，调用 seq_open_net 绑定 udp_seq_ops，并把协议族号与 udp_table 指针写入 seq 私有遍历状态。
// 名称：udp_seq_open
// 地址：0xc0673190
// 组件：Linux
// 反编译器：Ghidra 12.2

void udp_seq_open(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = PDE_DATA();
  iVar2 = seq_open_net(param_1,param_2,iVar1 + 0x10,0xc);
  if (-1 < iVar2) {
    puVar3 = *(undefined2 **)(*(int *)(param_2 + 0x78) + 0x48);
    *puVar3 = *(undefined2 *)(iVar1 + 4);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar1 + 8);
  }
  return;
}
