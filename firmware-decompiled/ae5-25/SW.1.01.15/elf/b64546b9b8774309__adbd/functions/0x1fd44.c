// 功能：功能未能确认；函数体调用了 FUN_000295ac、FUN_0002a5e4。
// 名称：FUN_0001fd44
// 地址：0x1fd44
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001fd44(int param_1)

{
  int local_c;

  local_c = 0;
  FUN_000295ac(9,1,"err.c",0x1be);
  if ((DAT_000e3590 == 0) && (param_1 != 0)) {
    FUN_0002a5e4("int_thread_get (err.c)","err.c",0x1c1);
    DAT_000e3590 = FUN_00040212(0x1fce5,0x1fd21);
    FUN_0002a6c6();
  }
  if (DAT_000e3590 != 0) {
    DAT_000e3594 = DAT_000e3594 + 1;
    local_c = DAT_000e3590;
  }
  FUN_000295ac(10,1,"err.c",0x1ca);
  return local_c;
}
