// 功能：功能未能确认；可见对 skb_ensure_writable 的调用。
// 名称：bpf_skb_pull_data
// 地址：0xc06374dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_skb_pull_data(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_3;
  if (param_3 == 0) {
    iVar1 = *(int *)(param_1 + 0x58);
    param_3 = *(int *)(param_1 + 0x54) - iVar1;
  }
  skb_ensure_writable(param_1,param_3,iVar1,param_4,param_4);
  *(int *)(param_1 + 0x34) =
       *(int *)(param_1 + 0xa8) + (*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x58));
  return;
}
