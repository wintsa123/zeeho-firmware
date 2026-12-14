// 功能：实现 CsrTimeUtcGet：查询、读取或获取所需数据；调用 clock_gettime、gettimeofday、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrTimeUtcGet
// 地址：0x294398
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrTimeUtcGet(__time_t *param_1,undefined4 *param_2,undefined4 *param_3)

{
  longlong lVar1;
  timespec local_2c;
  timeval local_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  clock_gettime(1,&local_2c);
  lVar1 = (longlong)local_2c.tv_sec * 1000000 + (longlong)(local_2c.tv_nsec / 1000);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = (int)((ulonglong)lVar1 >> 0x20);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = (int)lVar1;
  }
  if (param_1 != (__time_t *)0x0) {
    gettimeofday(&local_24,(__timezone_ptr_t)0x0);
    *param_1 = local_24.tv_sec;
    *(short *)(param_1 + 1) = (short)(local_24.tv_usec / 1000);
    local_2c.tv_nsec = local_24.tv_usec;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_2c.tv_nsec * 0x10624dd3);
  }
  return;
}
