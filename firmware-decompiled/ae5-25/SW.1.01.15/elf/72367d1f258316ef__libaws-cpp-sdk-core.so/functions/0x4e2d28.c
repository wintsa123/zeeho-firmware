// 功能：功能未能确认；可见调用方 s2n_config_set_cipher_preferences。
// 名称：FUN_004e2d28
// 地址：0x4e2d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e2d28(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004e2d00();
  if (iVar1 == 0) {
    uVar2 = 0x21;
  }
  else {
    uVar2 = 0x22;
  }
  return uVar2;
}
