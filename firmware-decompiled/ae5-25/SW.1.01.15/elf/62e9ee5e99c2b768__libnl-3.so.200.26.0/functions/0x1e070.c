// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：nl_socket_alloc_cb
// 地址：0x1e070
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_alloc_cb(int param_1)

{
  if (param_1 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0xeb,"nl_socket_alloc_cb");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/socket.c",0xeb,"nl_socket_alloc_cb");
  }
  FUN_0001dd9c();
  return;
}
