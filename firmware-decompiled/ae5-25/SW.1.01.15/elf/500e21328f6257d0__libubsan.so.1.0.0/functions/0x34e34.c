// 功能：功能未能确认；可见调用方 __asan_cplus_demangle_type。
// 名称：FUN_00034e34
// 地址：0x34e34
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00034e34(int param_1)

{
  undefined4 uVar1;

  if (**(byte **)(param_1 + 0xc) - 0x49 < 2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    uVar1 = FUN_00034dcc();
    return uVar1;
  }
  return 0;
}
