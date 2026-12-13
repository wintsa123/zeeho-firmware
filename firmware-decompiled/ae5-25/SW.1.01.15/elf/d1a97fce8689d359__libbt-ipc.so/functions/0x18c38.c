// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTAudioMgr_isAvrcp14BrowsingChanelSupported
// 地址：0x18c38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTAudioMgr_isAvrcp14BrowsingChanelSupported(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTAudioMgr_isAvrcp14BrowsingChanelSupported");
  }
  *param_2 = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
