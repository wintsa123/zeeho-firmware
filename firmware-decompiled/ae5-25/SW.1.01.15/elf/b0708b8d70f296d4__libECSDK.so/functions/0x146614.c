// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：HandleSigUsr1
// 地址：0x146614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigUsr1(int param_1)

{
  if (param_1 != 10) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGUSR1","src/mDNSInterface.c",0x3c,"HandleSigUsr1");
  }
  DAT_003635bc = 1;
  return;
}
