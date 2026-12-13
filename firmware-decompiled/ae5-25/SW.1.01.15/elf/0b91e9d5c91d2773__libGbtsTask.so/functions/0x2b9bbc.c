// 功能：功能未能确认；可见对 goc_socket_control_write 的调用。
// 名称：goc_socket_av_vol_normal
// 地址：0x2b9bbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_av_vol_normal(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  goc_socket_control_write("vol normal\n",0xb);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
