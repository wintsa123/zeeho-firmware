// 功能：实现 CsrBtAvSaveMessage：输出日志或调试信息；调用 CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSaveMessage
// 地址：0x169b0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSaveMessage(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrMessageQueuePush(param_1 + 0x77c,0x11a,*(undefined4 *)(param_1 + 0x774));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x774) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
