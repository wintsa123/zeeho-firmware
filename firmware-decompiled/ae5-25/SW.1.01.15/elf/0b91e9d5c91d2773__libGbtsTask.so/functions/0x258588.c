// 功能：实现 sds_fn_datawrite_cfm_neg：处理相关业务逻辑；调用 L2CA_DisconnectReq、__stack_chk_fail，根据条件分支处理。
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
