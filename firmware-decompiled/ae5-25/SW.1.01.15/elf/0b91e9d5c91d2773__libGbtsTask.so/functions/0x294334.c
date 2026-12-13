// 功能：功能未能确认；可见对 clock_gettime、__android_log_print 的调用。
// 名称：print_time
// 地址：0x294334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void print_time(undefined4 param_1)

{
  int iVar1;
  timespec local_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  clock_gettime(1,&local_1c);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s %ld.%ld",param_1,local_1c.tv_sec,local_1c.tv_nsec);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
