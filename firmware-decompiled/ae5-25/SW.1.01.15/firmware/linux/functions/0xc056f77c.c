// 功能：功能未能确认；可见对 seq_printf 的调用。
// 名称：gc_usage_show
// 地址：0xc056f77c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gc_usage_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  puVar2 = *(undefined4 **)(iVar1 + 0x2c);
  seq_printf(param_1,"low:  %u bytes\n",*puVar2,iVar1,param_4);
  seq_printf(param_1,"high: %u bytes\n",puVar2[1]);
  return 0;
}
