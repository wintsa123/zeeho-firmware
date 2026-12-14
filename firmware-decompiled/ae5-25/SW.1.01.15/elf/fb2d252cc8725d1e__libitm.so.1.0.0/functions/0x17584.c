// 功能：实现 _ITM_changeTransactionMode：中止执行流程或报告断言失败；调用 __assert_fail、coprocessor_movefromRt、FUN_00017204，使用字符串 "state == modeSerialIrrevocable"，根据条件分支处理，返回处理结果。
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
