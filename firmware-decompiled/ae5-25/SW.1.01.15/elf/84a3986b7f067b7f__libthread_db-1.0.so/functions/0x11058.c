// 功能：功能未能确认；可见对 write 的调用。
// 名称：td_log
// 地址：0x11058
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_log(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_log\n",7);
  return 0;
}
