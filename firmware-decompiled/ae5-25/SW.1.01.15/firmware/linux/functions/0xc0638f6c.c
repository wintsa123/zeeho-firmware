// 功能：功能未能确认。
// 名称：bpf_skb_under_cgroup
// 地址：0xc0638f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8
bpf_skb_under_cgroup(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 == 0) ||
     (((*(char *)(iVar1 + 0x12) == '\f' && (iVar1 = *(int *)(iVar1 + 0x50), iVar1 == 0)) ||
      ((1 << *(sbyte *)(iVar1 + 0x12) & 0xffffefbfU) == 0)))) {
    return 0xfffffffffffffffe;
  }
  if (*(uint *)(param_3 + 0x10) <= param_5) {
    return 0xfffffffffffffff9;
  }
  if (*(int *)(param_3 + (param_5 + 0x24) * 4) == 0) {
    return 0xfffffffffffffff5;
  }
  return 0xfffffffffffffdf4;
}
