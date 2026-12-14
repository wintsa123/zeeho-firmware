// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_print、g_type_ensure、FUN_00008dbc，使用字符串 "Usage: gio-querymodules <directory1> [<direct…"，根据条件分支处理，包含循环遍历。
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
