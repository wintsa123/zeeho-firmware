// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、__assert_fail，使用字符串 "mem"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010c24
// 地址：0x10c24
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

int * FUN_00010c24(int *param_1,size_t param_2)

{
  char *__assertion;
  uint __line;

  if (param_1 == (int *)0x0) {
    __line = 0x18;
    __assertion = "mem";
  }
  else {
    if (0x1c < param_2) {
      memset(param_1,0,param_2);
      *param_1 = (int)(param_1 + 3);
      param_1[1] = 0;
      return param_1;
    }
    __line = 0x19;
    __assertion = "mem_size > (sizeof(cfg_tbl_t) + 4 * 4)";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_create");
}
