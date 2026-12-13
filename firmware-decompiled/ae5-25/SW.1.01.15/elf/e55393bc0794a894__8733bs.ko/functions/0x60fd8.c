// 功能：功能未能确认；可见对 EFUSE_IsBTAddressMasked_MP_8733B_MSDIO 的调用。
// 名称：efuse_IsBT_Masked
// 地址：0x60fd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool efuse_IsBT_Masked(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  if (*(char *)(param_1 + 0x2f4e) == '\0') {
    bVar2 = false;
    if ((byte)(*(char *)(*(int *)(param_1 + 0x14) + 1) - 0x30U) < 2) {
      iVar1 = EFUSE_IsBTAddressMasked_MP_8733B_MSDIO(param_2);
      bVar2 = iVar1 != 0;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
