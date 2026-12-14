// 功能：实现 CsrBtSdUtilSaveMessage：输出日志或调试信息；调用 CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUtilSaveMessage
// 地址：0x1927d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilSaveMessage(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
  iVar2 = __stack_chk_guard;
  *param_1 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
