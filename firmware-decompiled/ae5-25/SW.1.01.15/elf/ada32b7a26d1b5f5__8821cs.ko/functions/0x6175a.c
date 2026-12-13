// 功能：功能未能确认；可见对 EFUSE_IsAddressMasked_MP_8821C_MSDIO 的调用。
// 名称：efuse_IsMasked
// 地址：0x6175a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool efuse_IsMasked(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  if (*(char *)(param_1 + 0x2fa8) == '\0') {
    bVar2 = false;
    if (*(char *)(*(int *)(param_1 + 0x14) + 1) == '%') {
      iVar1 = EFUSE_IsAddressMasked_MP_8821C_MSDIO(param_2);
      bVar2 = iVar1 != 0;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
