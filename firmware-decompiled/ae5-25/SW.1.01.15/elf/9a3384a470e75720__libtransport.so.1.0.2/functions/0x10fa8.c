// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：tc_get_status
// 地址：0x10fa8
// 组件：libtransport.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 tc_get_status(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("handle_ptr","src/transport.c",0x5b,"tc_get_status");
  }
  return *(undefined4 *)(param_1 + 4);
}
