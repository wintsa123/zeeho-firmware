// 功能：功能未能确认；函数体调用了 FUN_000355e4。
// 名称：FUN_00036470
// 地址：0x36470
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00036470(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char *pcVar1;

  if ((param_2 & param_4) == 0) {
    return;
  }
  if ((int)(param_2 << 0x1a) < 0) {
    pcVar1 = "index expressions";
  }
  else if ((int)(param_2 << 0x1d) < 0) {
    pcVar1 = "CHECK constraints";
  }
  else {
    pcVar1 = "partial index WHERE clauses";
  }
  FUN_000355e4(param_1,"%s prohibited in %s",param_3,pcVar1);
  return;
}
