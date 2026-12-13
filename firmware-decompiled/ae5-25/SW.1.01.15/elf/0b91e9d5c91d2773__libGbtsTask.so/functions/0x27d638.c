// 功能：功能未能确认；可见对 att_execute_write_cfm 的调用。
// 名称：att_handle_execute_write_rsp
// 地址：0x27d638
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_execute_write_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  att_execute_write_cfm(*param_1,*(undefined2 *)(param_2 + 4),0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
