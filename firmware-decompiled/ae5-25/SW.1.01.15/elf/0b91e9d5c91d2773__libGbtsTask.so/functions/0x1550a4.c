// 功能：实现 CsrBtMapcDisconnectReqHandler：清理、释放相关资源或注销对象；调用 ObexUtilCliDisconnect、FUN_0015413c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtMapcDisconnectReqHandler
// 地址：0x1550a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcDisconnectReqHandler(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 0x21) == '\0') {
    ObexUtilCliDisconnect(*(undefined4 *)(param_1 + 0x28),*(char *)(param_2 + 2) == '\0');
    return;
  }
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 0x16) = 2;
  *(undefined1 *)(param_1 + 0x5b) = *(undefined1 *)(param_2 + 2);
  FUN_0015413c(param_1 + 0x21,param_1 + 0x28);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
