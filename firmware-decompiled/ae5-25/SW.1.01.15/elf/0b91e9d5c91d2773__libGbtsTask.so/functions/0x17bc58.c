// 功能：实现 CsrBtHfSaveMessage：输出日志或调试信息；调用 CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSaveMessage
// 地址：0x17bc58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSaveMessage(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrMessageQueuePush(param_1 + 0x18,0x10e,*(undefined4 *)(param_1 + 0x10));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
