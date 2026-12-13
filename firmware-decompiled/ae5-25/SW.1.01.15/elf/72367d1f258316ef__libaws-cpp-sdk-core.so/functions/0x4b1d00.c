// 功能：功能未能确认；可见调用方 s2n_connection_is_ocsp_stapled。
// 名称：FUN_004b1d00
// 地址：0x4b1d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b1d00(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;

  if (((param_1 == 0) || (uVar1 = FUN_004a4ae4(param_1), 0x21 < uVar1)) ||
     ((param_2 & *(uint *)(param_1 + 0x69c)) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
