// 功能：实现 delay_disconnect_sco：清理、释放相关资源或注销对象；调用 FUN_0001e62c、get_log_level、__android_log_print、hfp_get_connection_addr_by_index、hfp_is_audio_connected_by_addr，使用字符串 "goc_app"，并访问全局量 DAT_000c04fc，根据条件分支处理。
// 名称：delay_disconnect_sco
// 地址：0x21db0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_disconnect_sco(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","delay_disconnect_sco");
  }
  DAT_000c04fc = 0;
  hfp_get_connection_addr_by_index(param_1,auStack_24);
  iVar1 = hfp_is_audio_connected_by_addr(auStack_24);
  if (iVar1 != 0) {
    hfp_disconnect_sco(auStack_24);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
