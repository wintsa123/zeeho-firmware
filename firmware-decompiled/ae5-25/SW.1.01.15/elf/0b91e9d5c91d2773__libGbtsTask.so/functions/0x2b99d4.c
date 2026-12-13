// 功能：功能未能确认；可见对 __android_log_print、goc_socket_control_write 的调用。
// 名称：goc_socket_pcm_play
// 地址：0x2b99d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_socket_pcm_play(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"%s","goc_socket_pcm_play");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  goc_socket_control_write(&UNK_0043328c,5);
  return;
}
