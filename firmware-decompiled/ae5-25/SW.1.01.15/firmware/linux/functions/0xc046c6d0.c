// 功能：功能未能确认；可见对 find_get_entries 的调用。
// 名称：pagevec_lookup_entries
// 地址：0xc046c6d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagevec_lookup_entries
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = find_get_entries(param_2,param_3,param_4,param_1 + 2,param_5);
  *param_1 = uVar1;
  return;
}
