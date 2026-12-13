// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：__deque_buf_size
// 地址：0x1c3dfa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__deque_buf_size(unsigned int) */

undefined4 std::__deque_buf_size(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x200) {
    uVar1 = __aeabi_uidiv(0x200,param_1);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
