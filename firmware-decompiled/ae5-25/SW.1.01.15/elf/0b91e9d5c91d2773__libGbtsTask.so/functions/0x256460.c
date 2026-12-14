// 功能：实现 sdc_fn_datawrite_cfm_neg：处理相关业务逻辑；调用 L2CA_DisconnectReq、__stack_chk_fail，操作全局量 DAT_0047f328、DAT_0047f312，根据条件分支处理。
// 名称：sdc_fn_datawrite_cfm_neg
// 地址：0x256460
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_datawrite_cfm_neg(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectReq((undefined2)DAT_0047f328);
  DAT_0047f312 = 0;
  DAT_0047f314 = 0x1809;
  DAT_0047f316 = 1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
