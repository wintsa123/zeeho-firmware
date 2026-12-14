// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsyslog、exit，操作全局量 DAT_00047068，根据条件分支处理。
// 名称：FUN_00036630
// 地址：0x36630
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00036630(uint param_1,char *param_2,__gnuc_va_list param_3)

{
  if (2 < param_1) {
    return;
  }
  vsyslog(*(int *)(&DAT_00047068 + param_1 * 4),param_2,param_3);
  if (param_1 == 2) {
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  return;
}
