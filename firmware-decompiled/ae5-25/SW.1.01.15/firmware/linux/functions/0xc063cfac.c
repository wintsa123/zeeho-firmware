// 功能：功能未能确认。
// 名称：eth_commit_mac_addr_change
// 地址：0xc063cfac
// 组件：Linux
// 反编译器：Ghidra 12.2

void eth_commit_mac_addr_change(int param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x1d8);
  *puVar1 = *(undefined4 *)(param_2 + 2);
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_2 + 6);
  return;
}
