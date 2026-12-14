// 功能：按页索引批量查找页缓存页并填充 pagevec，调用 find_get_pages。
// 名称：pagevec_lookup
// 地址：0xc046b34c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagevec_lookup(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = find_get_pages(param_2,param_3,param_4,param_1 + 2);
  *param_1 = uVar1;
  return;
}
