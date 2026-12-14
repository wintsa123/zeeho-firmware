// 功能：实现 nl_socket_set_cb：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_cb_put、nl_cb_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：nl_socket_set_cb
// 地址：0x1e7d0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_socket_set_cb(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/socket.c",0x2f3,"nl_socket_set_cb");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/socket.c",0x2f3,"nl_socket_set_cb");
  }
  nl_cb_put(*(undefined4 *)(param_1 + 0x2c));
  uVar1 = nl_cb_get(param_2);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  return;
}
