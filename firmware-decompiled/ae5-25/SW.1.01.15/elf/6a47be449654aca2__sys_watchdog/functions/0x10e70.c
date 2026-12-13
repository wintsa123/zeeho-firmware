// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00010e70
// 地址：0x10e70
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010e70(int *param_1)

{
  char *__assertion;
  uint __line;

  if (param_1 == (int *)0x0) {
    __line = 0x75;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      param_1[1] = 0;
      return;
    }
    __line = 0x76;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_destroy");
}
