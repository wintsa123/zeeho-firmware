// 功能：功能未能确认；可见对 write 的调用。
// 名称：td_init
// 地址：0x11030
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

undefined4 td_init(void)

{
  if (DAT_00025190 == 0) {
    return 0;
  }
  write(2,"td_init\n",8);
  return 0;
}
