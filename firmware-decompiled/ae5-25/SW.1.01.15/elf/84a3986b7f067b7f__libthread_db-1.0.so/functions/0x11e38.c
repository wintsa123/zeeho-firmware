// 功能：功能未能确认；可见对 write 的调用。
// 名称：td_thr_sigsetmask
// 地址：0x11e38
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_thr_sigsetmask(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_thr_sigsetmask\n",0x12);
  return 0;
}
