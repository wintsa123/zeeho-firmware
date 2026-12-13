// 功能：功能未能确认；可见对 g_print、g_type_ensure 的调用。
// 名称：FUN_000090a0
// 地址：0x90a0
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

undefined4 FUN_000090a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;

  if (param_1 == 1) {
    g_print("Usage: gio-querymodules <directory1> [<directory2> ...]\n");
    g_print("Will update giomodule.cache in the listed directories\n");
    uVar1 = 1;
  }
  else {
    g_type_ensure(0x50);
    for (local_c = 1; local_c < param_1; local_c = local_c + 1) {
      FUN_00008dbc(*(undefined4 *)(param_2 + local_c * 4));
    }
    uVar1 = 0;
  }
  return uVar1;
}
