// 功能：DashTheme04：读取 Instance。
// 名称：getInstance
// 地址：0x16c0dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::getInstance(QWidget*) */

undefined * DashTheme04::getInstance(QWidget *param_1)

{
  int iVar1;
  QWidget *pQVar2;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_02136ce0 << 0x1f)) &&
     (pQVar2 = param_1, iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    DashTheme04((DashTheme04 *)&DAT_02136d00,param_1);
    __cxa_guard_release(&DAT_02136ce0);
    __aeabi_atexit(&DAT_02136d00,~DashTheme04,&DAT_02135d08,~DashTheme04,pQVar2,~DashTheme04);
  }
  return &DAT_02136d00;
}
