// 功能：功能未能确认；可见对 __assert_fail、coprocessor_movefromRt 的调用。
// 名称：_ITM_changeTransactionMode
// 地址：0x17584
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_changeTransactionMode
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("state == modeSerialIrrevocable",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/method-serial.cc"
                  ,0x151,"void _ITM_changeTransactionMode(_ITM_transactionState)");
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  FUN_00017204(*puVar1,param_2,puVar1,param_4);
  return;
}
