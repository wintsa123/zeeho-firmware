// 功能：实现 __deque_buf_size：检查条件或比较数据并返回判断结果；调用 std::__deque_buf_size、__aeabi_uidiv，根据条件分支处理，返回处理结果。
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
