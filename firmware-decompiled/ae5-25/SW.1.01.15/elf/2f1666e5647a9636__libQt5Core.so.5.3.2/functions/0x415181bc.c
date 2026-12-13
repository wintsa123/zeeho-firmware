// 功能：功能未能确认；可见使用内存屏障的操作。
// 名称：clockType
// 地址：0x415181bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::clockType() */

bool QElapsedTimer::clockType(void)

{
  int iVar1;

  DataMemoryBarrier(0x1f);
  iVar1 = DAT_4178ccd0;
  if (DAT_4178ccd0 < 0) {
    iVar1 = FUN_41518164();
  }
  return iVar1 != 0;
}
