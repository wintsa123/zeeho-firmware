// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 writePtrValue、sdp_uint32_r、sdp_uint32_w、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00257d88
// 地址：0x257d88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00257d88(void)

{
  int iVar1;
  int local_10;
  int local_c;

  local_c = __stack_chk_guard;
  if (sdsll._4_4_ != 0) {
    local_10 = sdsll._4_4_;
    writePtrValue(&local_10,sdsll._4_4_ + 0xe);
    iVar1 = sdp_uint32_r(local_10,0x14);
    sdp_uint32_w(local_10,0x14,iVar1 + 1);
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
