// 功能：功能未能确认；可见对 each_symbol_section、symbol_put_addr_part_0 的调用。
// 名称：__symbol_get
// 地址：0xc0452c40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __symbol_get(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  int *piStack_14;
  undefined4 *puStack_c;

  uStack_18 = 0x101;
  uStack_1c = param_1;
  iVar1 = each_symbol_section(0xc0452581,&uStack_1c);
  if (iVar1 != 0) {
    if (puStack_c == (undefined4 *)0x0) {
      return 0;
    }
    if (piStack_14 != (int *)0x0) {
      if (*piStack_14 == 3) {
                    /* WARNING: Subroutine does not return */
        symbol_put_addr_part_0();
      }
      if (*piStack_14 == 1) {
        return 0;
      }
    }
    iVar1 = try_module_get();
    if (iVar1 != 0) {
      return *puStack_c;
    }
  }
  return 0;
}
