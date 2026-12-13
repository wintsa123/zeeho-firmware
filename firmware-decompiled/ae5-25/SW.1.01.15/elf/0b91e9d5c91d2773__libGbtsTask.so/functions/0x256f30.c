// 功能：功能未能确认；可见对 sdp_uint16_w 的调用。
// 名称：sdp_uint32_w
// 地址：0x256f30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_uint32_w(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  sdp_uint16_w(param_1,param_2,param_3 >> 0x10);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sdp_uint16_w(param_1,param_2 + 2U & 0xffff,param_3 & 0xffff);
  return;
}
