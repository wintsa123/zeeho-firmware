// 功能：实现 direct_futex_wait：执行同步、等待或加解锁操作；调用 direct_futex、direct_messages_derror、FUTEX_WAIT，使用字符串 "Direct/Futex: FUTEX_WAIT (%p, %d) failed! "，并访问全局量 LAB_0001e354，根据条件分支处理。
// 名称：direct_futex_wait
// 地址：0x1e2f4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_futex_wait(int *param_1,int param_2)

{
  int iVar1;

  if (*param_1 == param_2) {
    do {
      iVar1 = direct_futex(param_1,0,param_2,0,0,0);
      if ((iVar1 == 0) || (iVar1 == 0x192fa3b8)) goto LAB_0001e354;
    } while (iVar1 == 0x192fa3cc);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar1,"Direct/Futex: FUTEX_WAIT (%p, %d) failed!\n",param_1,param_2);
    }
  }
  else {
LAB_0001e354:
    iVar1 = 0;
  }
  return iVar1;
}
