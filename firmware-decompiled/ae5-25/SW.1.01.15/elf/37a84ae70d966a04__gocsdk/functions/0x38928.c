// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、pthread_join、audio_track_impl_stop，使用字符串 "%s"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00038928
// 地址：0x38928
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038928(void)

{
  int iVar1;
  void *pvStack_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_00088cf8,"%s","ring_stop");
  }
  if (DAT_000c0838 == 0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"ring not start");
    }
  }
  else {
    DAT_000c0838 = 0;
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"waitting for ring thread stop ting_pid=%ld",ting_pid);
    }
    if (ting_pid != 0) {
      pthread_join(ting_pid,&pvStack_18);
      ting_pid = 0;
    }
    if (DAT_000c0834 != 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_00088cf8,"audiotrack stop ");
      }
      audio_track_impl_stop(DAT_000c0834);
      audio_track_impl_clear(DAT_000c0834);
      audio_track_impl_destory(DAT_000c0834);
      DAT_000c0834 = 0;
    }
    FUN_00038288();
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_00088cf8,"ring_stop over");
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
