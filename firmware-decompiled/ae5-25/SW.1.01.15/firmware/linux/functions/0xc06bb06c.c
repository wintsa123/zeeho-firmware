// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：xfrm6_redirect
// 地址：0xc06bb06c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_redirect(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc06bb074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0xdc) + 0x10) + 0x30))();
  return;
}
