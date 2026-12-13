// 功能：功能未能确认；可见对 core_kernel_text、__module_text_address 的调用。
// 名称：symbol_put_addr
// 地址：0xc0453028
// 组件：Linux
// 反编译器：Ghidra 12.2

void symbol_put_addr(undefined4 param_1)

{
  int iVar1;

  iVar1 = core_kernel_text();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = __module_text_address(param_1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    symbol_put_addr_part_0();
  }
  module_put();
  return;
}
