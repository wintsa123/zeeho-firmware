// 功能：将调用转交给 goc_socket_control_write。
// 名称：goc_socket_pcm_reopen
// 地址：0x2b9950
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b9978) */

void goc_socket_pcm_reopen(void)

{
  goc_socket_control_write("open\n",5);
  return;
}
