// 功能：实现 hfp_cancle_tid：处理相关业务逻辑；调用 CsrSchedTimerCancel、__stack_chk_fail，操作全局量 DAT_0047da4c，根据条件分支处理。
// 名称：hfp_cancle_tid
// 地址：0x125bc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_cancle_tid(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (DAT_0047da4c != 0) {
    CsrSchedTimerCancel(DAT_0047da4c,0);
    DAT_0047da4c = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
