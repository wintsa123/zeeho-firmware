// 功能：功能未能确认；可见对 sigemptyset、sigaction 的调用。
// 名称：aosp_spp_socket_start
// 地址：0x2badf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void aosp_spp_socket_start(void)

{
  undefined *puVar1;
  undefined *puVar2;
  pthread_t pStack_b4;
  _union_1051 local_b0;
  sigset_t sStack_ac;
  undefined4 local_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_b0.sa_handler = aosp_handle_pipe;
  sigemptyset(&sStack_ac);
  local_2c = 0;
  sigaction(0xd,(sigaction *)&local_b0,(sigaction *)0x0);
  puVar1 = &DAT_00485d7c;
  do {
    *(undefined4 *)(puVar1 + -0xc) = 0xffffffff;
    puVar1[-7] = 0xff;
    puVar2 = puVar1 + 0x7c;
    puVar1[-8] = 0;
    *(undefined4 *)(puVar1 + 0x6c) = 0;
    CsrBtBdAddrZero(puVar1);
    puVar1 = puVar2;
  } while (puVar2 != &DAT_00486254);
  pthread_create(&pStack_b4,(pthread_attr_t *)0x0,aosp_spp_socket_thread,(void *)0x0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
