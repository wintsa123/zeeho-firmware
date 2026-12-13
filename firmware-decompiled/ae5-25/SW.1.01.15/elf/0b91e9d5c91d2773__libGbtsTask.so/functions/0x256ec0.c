// 功能：功能未能确认；可见对 sdp_uint16_r 的调用。
// 名称：sdp_uint32_r
// 地址：0x256ec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_uint32_r(undefined4 param_1,short param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = sdp_uint16_r();
  uVar3 = sdp_uint16_r(param_1,param_2 + 2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3 | iVar2 << 0x10);
  }
  return;
}
