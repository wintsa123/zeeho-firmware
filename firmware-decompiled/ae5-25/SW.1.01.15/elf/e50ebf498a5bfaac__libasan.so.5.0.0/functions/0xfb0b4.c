// 功能：功能未能确认；可见调用方 __asan_cplus_demangle_type。
// 名称：FUN_000fb0b4
// 地址：0xfb0b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000fb0b4(int param_1)

{
  undefined4 uVar1;

  if (**(byte **)(param_1 + 0xc) - 0x49 < 2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    uVar1 = FUN_000fb04c();
    return uVar1;
  }
  return 0;
}
