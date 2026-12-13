// 功能：功能未能确认；可见对 Send_SDS_UnRegister_Cfm 的调用。
// 名称：sds_fn_unregister_cfm_err
// 地址：0x258698
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_unregister_cfm_err(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  Send_SDS_UnRegister_Cfm(*(undefined4 *)(param_1 + 4),0x2001,sdscon._16_2_);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
