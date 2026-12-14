// 功能：释放 offered-psk 对象：参数为空返回 0，否则调用 FUN_004f7fdc 按 0x18 字节长度释放并返回释放结果。
// 名称：s2n_offered_psk_free
// 地址：0x4c2aee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_offered_psk_free(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_004f7fdc(param_1,0x18);
  }
  return uVar1;
}
