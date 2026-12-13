// 功能：功能未能确认；可见对 vsyslog、exit 的调用。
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
