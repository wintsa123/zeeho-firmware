// 功能：实现 direct_signals_block_all：处理相关业务逻辑；调用 sigfillset、direct_sigprocmask。
// 名称：direct_signals_block_all
// 地址：0x1b044
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_signals_block_all(void)

{
  sigset_t sStack_88;

  sigfillset(&sStack_88);
  direct_sigprocmask(0,&sStack_88);
  return;
}
