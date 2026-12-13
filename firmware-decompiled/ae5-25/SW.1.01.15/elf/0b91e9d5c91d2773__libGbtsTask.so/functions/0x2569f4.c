// 功能：功能未能确认；可见对 L2CA_DisconnectReq 的调用。
// 名称：sdc_fn_close_search_req
// 地址：0x2569f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdc_fn_close_search_req(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  L2CA_DisconnectReq((undefined2)DAT_0047f328);
  if (DAT_0047f2ec == '\0') {
    DAT_0047f314 = 0x1812;
  }
  else {
    DAT_0047f314 = 0x1805;
    DAT_0047f312 = 0;
    DAT_0047f316 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
