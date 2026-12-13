// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0005a590
// 地址：0x5a590
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005a590(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  void *__dest;
  void *__src;
  size_t __n;

  if ((*(int *)(*(int *)(param_1 + 0xe4) + 0x68) == 0) ||
     (iVar1 = FUN_00033cfc(*(int *)(param_1 + 0xb4) + 2), iVar1 == 0)) {
    return;
  }
  puVar2 = (undefined1 *)FUN_00033de6(iVar1,1);
  *puVar2 = 0x15;
  if (*(int *)(param_1 + 0xb0) == 0) {
    puVar2 = (undefined1 *)FUN_00033de6(iVar1,1);
    *puVar2 = 0;
  }
  else {
    __n = *(uint *)(param_1 + 0xb4);
    if (0xfe < __n) {
      __n = 0xff;
    }
    puVar2 = (undefined1 *)FUN_00033de6(iVar1,1);
    *puVar2 = (char)__n;
    __src = *(void **)(param_1 + 0xb0);
    if (__src != (void *)0x0) {
      __dest = (void *)FUN_00033de6(iVar1,__n);
      memcpy(__dest,__src,__n);
    }
  }
  FUN_00074410(*param_2,iVar1);
  return;
}
