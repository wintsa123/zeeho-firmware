// 功能：功能未能确认；可见对 PDE_DATA、seq_open_net 的调用。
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
