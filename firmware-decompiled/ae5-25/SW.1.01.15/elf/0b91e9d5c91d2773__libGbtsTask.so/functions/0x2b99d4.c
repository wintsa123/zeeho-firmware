// 功能：实现 goc_socket_pcm_play：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、goc_socket_control_write，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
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
