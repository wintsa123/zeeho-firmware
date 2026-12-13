// 功能：功能未能确认；可见对 snprintf、config_write_not2file 的调用。
// 名称：config_write_int_not2file
// 地址：0xef988
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void config_write_int_not2file(undefined4 param_1,uint param_2)

{
  char acStack_80 [100];
  int local_1c;

  local_1c = __stack_chk_guard;
  memset(acStack_80,0,100);
  snprintf(acStack_80,100,"%d",param_2 & ~((int)param_2 >> 0x1f));
  config_write_not2file(param_1,acStack_80);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
