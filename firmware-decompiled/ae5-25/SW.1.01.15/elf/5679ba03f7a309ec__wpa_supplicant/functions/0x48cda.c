// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00048cda
// 地址：0x48cda
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00048cda(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;

  __ptr = (void *)FUN_00048b34(*(undefined4 *)(param_1 + 0xd98),4,param_3,param_4,param_4);
  if (__ptr == (void *)0x0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_000ce0f8(param_1,__ptr,*(undefined4 *)(param_1 + 0xd98));
    free(__ptr);
    iVar1 = *(int *)(param_1 + 0xd98) - iVar1;
    FUN_00020a34(param_1,2,"P2P: num_unused_channels: %d",iVar1);
  }
  return iVar1;
}
