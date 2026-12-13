// 功能：功能未能确认；可见对 __libc_current_sigrtmax、rtk_vendor_cmd_to_fw 的调用。
// 名称：FUN_000202d0
// 地址：0x202d0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_000202d0(int param_1)

{
  int iVar1;
  undefined1 local_14 [8];

  iVar1 = __libc_current_sigrtmax();
  if (param_1 == iVar1 + -1) {
    FUN_0001f620("polling timeout");
    if (rtk_prof[0xb2] != '\0') {
      local_14[0] = 0x23;
      rtk_vendor_cmd_to_fw(0xfc8f,1,local_14,0);
      return;
    }
  }
  else {
    bw_debug(stdout,"rtk_parse_data timer unspported signo(%d)",param_1);
  }
  return;
}
