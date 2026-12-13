// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：FUN_00015508
// 地址：0x15508
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00015508(int param_1)

{
  void *__s;

  if (param_1 != 0x180) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s == sizeof(gtm_thread)",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x40,"static void* GTM::gtm_thread::operator new(size_t)");
  }
  __s = (void *)FUN_00016fac(0x180,1);
  memset(__s,0,0x180);
  return __s;
}
