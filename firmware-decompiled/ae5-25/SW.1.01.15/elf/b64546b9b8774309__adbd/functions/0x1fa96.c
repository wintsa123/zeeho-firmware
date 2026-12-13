// 功能：功能未能确认；函数体调用了 FUN_000295ac、FUN_0002a5e4。
// 名称：FUN_0001fa96
// 地址：0x1fa96
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001fa96(int param_1)

{
  int local_c;

  local_c = 0;
  FUN_000295ac(9,1,"err.c",0x162);
  if ((DAT_000e358c == 0) && (param_1 != 0)) {
    FUN_0002a5e4("int_err_get (err.c)","err.c",0x165);
    DAT_000e358c = FUN_00040212(0x1fa37,0x1fa73);
    FUN_0002a6c6();
  }
  if (DAT_000e358c != 0) {
    local_c = DAT_000e358c;
  }
  FUN_000295ac(10,1,"err.c",0x16b);
  return local_c;
}
