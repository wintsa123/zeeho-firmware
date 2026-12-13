// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00048bd8
// 地址：0x48bd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048bd8(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *__ptr;
  int iVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = 0x32;
  uStack_10 = param_3;
  FUN_00048b7c();
  __ptr = (void *)FUN_00048b34(local_14,4);
  if (__ptr != (void *)0x0) {
    iVar1 = FUN_000619f8(*(undefined4 *)(param_1 + 0xb50),__ptr,&local_14);
    if (iVar1 < 0) {
      FUN_00020a34(param_1,2,"P2P: Failed to get group common freqs");
      free(__ptr);
    }
    else {
      free(*(void **)(param_1 + 0xcac));
      *(void **)(param_1 + 0xcac) = __ptr;
      *(undefined4 *)(param_1 + 0xcb0) = local_14;
      FUN_00048b7c(param_1);
    }
  }
  return;
}
