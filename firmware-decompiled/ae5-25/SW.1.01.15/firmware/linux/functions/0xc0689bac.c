// 功能：通过表中偏移 0x38 处的函数指针转发调用。
// 名称：xfrm_neigh_lookup
// 地址：0xc0689bac
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_neigh_lookup(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0689bb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x38))();
  return;
}
