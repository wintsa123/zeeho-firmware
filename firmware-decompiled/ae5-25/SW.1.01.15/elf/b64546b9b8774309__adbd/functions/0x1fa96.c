// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_0002a5e4、int_err_get、FUN_00040212、FUN_0002a6c6，使用字符串 "err.c"，并访问全局量 DAT_000e358c，根据条件分支处理。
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
