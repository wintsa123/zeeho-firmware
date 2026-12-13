// 功能：功能未能确认；可见对 get_fields_length、is_filter 的调用。
// 名称：cfcp_dispatch_q_frame
// 地址：0x111e0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_dispatch_q_frame(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = get_fields_length(0,2);
  iVar2 = is_filter(param_1);
  if (iVar2 == 0) {
    cfcp_send_data_to_hal(param_1 + (uVar1 & 0xff),param_2);
    return;
  }
  return;
}
