// 功能：功能未能确认；可见对 odm_txpowertracking_check_ce 的调用。
// 名称：odm_txpowertracking_check
// 地址：0xefc08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_txpowertracking_check(int param_1)

{
  if (*(char *)(param_1 + 0x49) == '\x04') {
    odm_txpowertracking_check_ce();
  }
  return;
}
