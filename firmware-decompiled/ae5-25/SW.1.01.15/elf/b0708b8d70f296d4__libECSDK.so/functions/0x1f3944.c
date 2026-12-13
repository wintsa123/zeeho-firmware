// 功能：功能未能确认；可见对 CMAC_CTX_new 的调用。
// 名称：FUN_001f3944
// 地址：0x1f3944
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001f3944(int param_1)

{
  CMAC_CTX *pCVar1;

  pCVar1 = CMAC_CTX_new();
  *(CMAC_CTX **)(param_1 + 0x14) = pCVar1;
  if (pCVar1 != (CMAC_CTX *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return pCVar1 != (CMAC_CTX *)0x0;
}
