// 功能：实现 CsrQueueMsgStore：设置、写入或发送数据；调用 __stack_chk_fail、CsrQueueMsgAdd，根据条件分支处理，读写参数对象字段。
// 名称：CsrQueueMsgStore
// 地址：0x2b5f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrQueueMsgStore(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_2 = 0;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrQueueMsgAdd();
  return;
}
