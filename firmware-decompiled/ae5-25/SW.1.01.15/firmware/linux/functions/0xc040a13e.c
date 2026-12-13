// 功能：功能未能确认；可见对 VFP_bounce、process_exception 的调用。
// 名称：look_for_VFP_exceptions
// 地址：0xc040a13e
// 组件：Linux
// 反编译器：Ghidra 12.2

void look_for_VFP_exceptions(undefined4 param_1,uint param_2)

{
  uint in_fpscr;

  if (((param_2 & 0xa0000000) != 0) || ((in_fpscr & 0x1000) != 0)) {
    VFP_bounce();
    return;
  }
  if ((in_fpscr & 0x70000) == 0) {
    return;
  }
  process_exception(param_1,param_2 | 0x20000000);
  return;
}
