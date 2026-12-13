// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTPhoneMgr_setRingtone
// 地址：0x1d2e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* BTPhoneMgr_setRingtone(void*, unsigned int, unsigned int) */

void BTPhoneMgr_setRingtone(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s pRingAddress:%s dOffset:%d,dOffset:%d",
                        "BTPhoneMgr_setRingtone",param_1,param_2,param_3);
  }
  if ((param_1 != (void *)0x0) && (*(char *)param_1 != '\0')) {
    cmd_write((BTAddr_ *)0x0,"RP",param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
