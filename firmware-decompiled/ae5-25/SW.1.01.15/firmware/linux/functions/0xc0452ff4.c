// 功能：功能未能确认；可见对 each_symbol_section、module_put 的调用。
// 名称：__symbol_put
// 地址：0xc0452ff4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __symbol_put(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined2 uStack_18;
  undefined4 uStack_14;
  int iStack_c;

  uStack_18 = 1;
  uStack_1c = param_1;
  iVar1 = each_symbol_section(0xc0452581,&uStack_1c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = uStack_14;
    if (iStack_c != 0) {
      module_put();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  symbol_put_addr_part_0(uVar2);
}
