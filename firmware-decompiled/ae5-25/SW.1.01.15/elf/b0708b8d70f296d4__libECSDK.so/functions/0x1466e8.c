// 功能：功能未能确认；可见对 __assert_fail、fwrite 的调用。
// 名称：HandleSigQuit
// 地址：0x1466e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigQuit(int param_1)

{
  if (param_1 != 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGQUIT","src/mDNSInterface.c",0x5e,"HandleSigQuit");
  }
  if (0 < gMDNSPlatformPosixVerboseLevel) {
    fwrite("\nSIGQUIT\n",1,9,stderr);
  }
  mDNS_StartExit(&DAT_003635dc);
  mDNS_FinalExit(&DAT_003635dc);
                    /* WARNING: Subroutine does not return */
  exit(0);
}
