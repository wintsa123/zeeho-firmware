// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e62c、get_log_level、__android_log_print、CsrSchedTimerCancel、__stack_chk_fail，使用字符串 "cancel_autoconnect"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_000372e0
// 地址：0x372e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000372e0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"cancel_autoconnect");
  }
  if (tid_auto_connect != 0) {
    CsrSchedTimerCancel(tid_auto_connect,0);
    tid_auto_connect = 0;
  }
  DAT_000c0774 = 0;
  DAT_000c0778 = 0;
  DAT_000c077c = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
