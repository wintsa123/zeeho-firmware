// 功能：功能未能确认；可见对 qdisc_hash_add_part_0 的调用。
// 名称：qdisc_hash_add
// 地址：0xc063f0c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_hash_add(int param_1)

{
  if ((*(int *)(param_1 + 0x24) == -1) || (*(int *)(param_1 + 8) << 0x1e < 0)) {
    return;
  }
  qdisc_hash_add_part_0();
  return;
}
