// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_000161d0
// 地址：0x161d0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000161d0(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xf0);
  if (param_2 == 0) {
    if (uVar1 != 0) {
      __cxa_tm_cleanup(0);
      *(undefined4 *)(param_1 + 0xf0) = 0;
    }
  }
  else {
    if (uVar1 < *(uint *)(param_2 + 0xb4)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("cxa_catch_count >= cp->cxa_catch_count",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/eh_cpp.cc"
                    ,0xc2,"void GTM::gtm_thread::revert_cpp_exceptions(GTM::gtm_transaction_cp*)");
    }
    if (uVar1 != *(uint *)(param_2 + 0xb4)) {
      __cxa_tm_cleanup(0);
      *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xb4);
    }
  }
  if (*(undefined4 **)(param_1 + 0xf4) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0xf4) = *(undefined4 *)(param_1 + 0xf8);
  }
  *(undefined4 *)(param_1 + 0xfc) = 0;
  return;
}
