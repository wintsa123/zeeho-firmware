// 功能：实现 msbc_msg_clear：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002efd14、CsrPmemFree，使用字符串 "msbc_msg_clear"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：msbc_msg_clear
// 地址：0x2f03b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_msg_clear(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"msbc_msg_clear");
  }
  while (iVar2 = FUN_002efd14(), iVar2 != 0) {
    CsrPmemFree();
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
  DAT_004892e8 = 0;
  DAT_00489280 = iVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"msbc_msg_clear over");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
