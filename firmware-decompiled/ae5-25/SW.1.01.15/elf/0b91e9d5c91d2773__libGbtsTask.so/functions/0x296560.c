// 功能：功能未能确认；可见对 pthread_mutex_destroy、close 的调用。
// 名称：btsnoop_close
// 地址：0x296560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void btsnoop_close(void)

{
  if (DAT_00485c1c != (int *)0x0) {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00485c1c + 1));
    if (*DAT_00485c1c != -1) {
      close(*DAT_00485c1c);
    }
    free(DAT_00485c1c);
    DAT_00485c1c = (int *)0x0;
    fprintf(stdout,"[GOC-D] stop dump hci data %s","\n");
  }
  return;
}
