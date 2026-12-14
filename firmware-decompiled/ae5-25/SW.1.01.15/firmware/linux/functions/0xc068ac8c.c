// 功能：读取 xfrm dst 的 MTU：检查关联对象状态后通过操作表回调取得 MTU 值。
// 名称：xfrm_mtu
// 地址：0xc068ac8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_mtu(int param_1)

{
  if (*(int *)((*(uint *)(param_1 + 0x14) & 0xfffffffc) + 4) == 0) {
                    /* WARNING: Could not recover jumptable at 0xc068ac9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x10) + 0x14))();
    return;
  }
  return;
}
