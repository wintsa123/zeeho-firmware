// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "tbl"，根据条件分支处理，返回处理结果。
// 名称：FUN_00010e28
// 地址：0x10e28
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

int FUN_00010e28(int *param_1)

{
  char *__assertion;
  uint __line;

  if (param_1 == (int *)0x0) {
    __line = 0x6a;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      return param_1[1] << 3;
    }
    __line = 0x6b;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_get_pair_buffer_size");
}
