// 功能：功能未能确认；可见对 L2CA_DisconnectReq 的调用。
// 名称：sds_fn_datawrite_cfm_neg
// 地址：0x258588
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sds_fn_datawrite_cfm_neg(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectReq(*(undefined2 *)(sdscb + 0x10));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
