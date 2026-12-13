// 功能：功能未能确认；可见对 std::terminate 的调用。
// 名称：qTerminate
// 地址：0x414d9c94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* qTerminate() */

void qTerminate(void)

{
                    /* WARNING: Subroutine does not return */
  std::terminate();
}
