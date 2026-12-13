// 功能：查找 symbol。
// 名称：find_symbol
// 地址：0xc0452c00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
find_symbol(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined1 param_4,
           undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_1f = param_5;
  uStack_24 = param_1;
  uStack_20 = param_4;
  iVar1 = each_symbol_section(0xc0452581,&uStack_24);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = uStack_1c;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = uStack_18;
    }
    uVar2 = uStack_14;
  }
  return uVar2;
}
