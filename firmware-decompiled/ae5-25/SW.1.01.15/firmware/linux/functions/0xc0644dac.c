// 功能：功能未能确认；可见对 tcf_exts_destroy、kfree 的调用。
// 名称：u32_destroy_key.constprop.0
// 地址：0xc0644dac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 u32_destroy_key_constprop_0(int param_1)

{
  int iVar1;

  tcf_exts_destroy(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -1;
  }
  kfree(param_1);
  return 0;
}
