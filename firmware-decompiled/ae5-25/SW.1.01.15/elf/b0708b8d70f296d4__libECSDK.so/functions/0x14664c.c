// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：HandleSigHup
// 地址：0x14664c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void HandleSigHup(int param_1)

{
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("sigraised == SIGHUP","src/mDNSInterface.c",0x46,"HandleSigHup");
  }
  DAT_003635c0 = param_1;
  return;
}
