// 功能：实现 rfc_try_send_credit_only_frame：设置、写入或发送数据；调用 FUN_00281dd8、rfc_timer_start、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_try_send_credit_only_frame
// 地址：0x281e6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_try_send_credit_only_frame(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (((*(int *)(param_1 + 8) == 0) || (iVar2 = FUN_00281dd8(), iVar2 != 0)) ||
     (*(int *)(*(int *)(param_1 + 8) + 0x18) != 0)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    rfc_timer_start(param_1,*(int *)(param_1 + 8) + 0x18,4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
