// 功能：实现 at_sender_cancel：处理相关业务逻辑；调用 pthread_mutex_lock、CsrPmemFree、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_0047dac0、DAT_0047dad8，根据条件分支处理，包含循环遍历。
// 名称：at_sender_cancel
// 地址：0x12f4a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void at_sender_cancel(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0047dac0);
  piVar1 = DAT_0047dad8;
  while (piVar1 != (int *)0x0) {
    DAT_0047dad8 = (int *)*piVar1;
    CsrPmemFree(piVar1[2]);
    CsrPmemFree(piVar1);
    piVar1 = DAT_0047dad8;
  }
  DAT_0047dae4 = 0;
  DAT_0047dad8 = piVar1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
  DAT_0047dadc = 0;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
