// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_current_sigrtmax、FUN_0001f620、rtk_vendor_cmd_to_fw、bw_debug、signo，使用字符串 "polling timeout"，根据条件分支处理。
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
