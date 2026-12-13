// 功能：功能未能确认；可见对 page_mapping 的调用。
// 名称：putback_movable_page
// 地址：0xc048c5ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void putback_movable_page(uint *param_1)

{
  int iVar1;

  iVar1 = page_mapping();
  (**(code **)(*(int *)(iVar1 + 0x2c) + 0x38))(param_1);
  *param_1 = *param_1 & 0xfffdffff;
  return;
}
