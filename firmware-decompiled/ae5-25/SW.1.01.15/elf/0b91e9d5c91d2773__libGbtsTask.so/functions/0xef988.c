// 功能：实现 config_write_int_not2file：设置、写入或发送数据；调用 memset、snprintf、config_write_not2file、__stack_chk_fail，使用字符串 "%d"，根据条件分支处理。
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
