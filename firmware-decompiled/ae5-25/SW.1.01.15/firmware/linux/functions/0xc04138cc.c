// 功能：读取 mem_type。
// 名称：get_mem_type
// 地址：0xc04138cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * get_mem_type(uint param_1)

{
  undefined4 *puVar1;

  if (param_1 < 0x11) {
    puVar1 = &DAT_c078d058 + param_1 * 5;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
