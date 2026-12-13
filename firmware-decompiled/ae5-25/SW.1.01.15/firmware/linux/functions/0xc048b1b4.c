// 功能：功能未能确认；可见对 free_block_constprop_0、slabs_destroy 的调用。
// 名称：do_drain
// 地址：0xc048b1b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_drain(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puStack_18;
  undefined1 *puStack_14;

  puStack_14 = (undefined1 *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  puVar2 = (undefined4 *)*param_1;
  uVar1 = free_block_constprop_0(param_1,puVar2 + 4,*puVar2,&puStack_18);
  slabs_destroy(uVar1,&puStack_18);
  *puVar2 = 0;
  return;
}
