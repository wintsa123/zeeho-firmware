// 功能：实现 dm_put_message：输出日志或调试信息；调用 __stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：dm_put_message
// 地址：0x288ff0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_put_message(undefined2 *param_1,undefined2 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  *param_1 = param_2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,param_1);
  return;
}
