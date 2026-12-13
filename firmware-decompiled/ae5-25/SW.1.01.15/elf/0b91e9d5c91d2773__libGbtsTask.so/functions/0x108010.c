// 功能：停止 turn。
// 名称：stop_turn
// 地址：0x108010
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void stop_turn(void)

{
  int iVar1;
  void *pvStack_18;
  int local_14;

  DAT_0047b08c = 0;
  local_14 = __stack_chk_guard;
  FUN_00107480();
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x303250,tun_tid,ip_tid);
  }
  if (tun_tid != 0xffffffff) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,0x303274);
    }
    pthread_join(tun_tid,&pvStack_18);
    tun_tid = 0xffffffff;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,0x303298);
    }
  }
  if (-1 < DAT_0046d4cc) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,0x3032bc);
    }
    close(DAT_0046d4cc);
    DAT_0046d4cc = -1;
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,0x3032c8);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
