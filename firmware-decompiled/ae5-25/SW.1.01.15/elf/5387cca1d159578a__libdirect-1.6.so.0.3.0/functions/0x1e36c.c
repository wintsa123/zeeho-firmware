// 功能：实现 direct_futex_wait_timed：执行同步、等待或加解锁操作；调用 direct_futex、direct_messages_derror、FUTEX_WAIT，使用字符串 "Direct/Futex: FUTEX_WAIT (%p, %d) failed! "，根据条件分支处理，包含循环遍历。
// 名称：direct_futex_wait_timed
// 地址：0x1e36c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_futex_wait_timed(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int local_30;
  int local_2c;

  if (*param_1 == param_2) {
    local_30 = param_3 / 1000;
    local_2c = (param_3 % 1000) * 1000000;
    do {
      iVar1 = direct_futex(param_1,0,param_2,&local_30,0,0);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == 0x192fa3ba) {
        return 0x192fa3ba;
      }
    } while (iVar1 == 0x192fa3cc);
    if (iVar1 != 0x192fa3b8) {
      if (*direct_config << 0x1c < 0) {
        return iVar1;
      }
      direct_messages_derror(iVar1,"Direct/Futex: FUTEX_WAIT (%p, %d) failed!\n",param_1,param_2);
      return iVar1;
    }
  }
  return 0;
}
