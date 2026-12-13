// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0007e448
// 地址：0x7e448
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007e448(int param_1,int param_2)

{
  void *__dest;
  void *__dest_00;
  int iVar1;
  size_t sVar2;

  if (((*(byte *)(param_2 + 0x344) & 3) != 3) ||
     (__dest = (void *)FUN_000252ba(0x24), __dest == (void *)0x0)) {
    return 0;
  }
  __dest_00 = (void *)FUN_000252ba(0x24);
  iVar1 = 0;
  if (__dest_00 == (void *)0x0) goto LAB_0007e4e0;
  iVar1 = FUN_0007e182(param_1,param_2);
  if (iVar1 < 0) {
LAB_0007e49c:
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (*(int *)(param_1 + 0xd54) != 0) {
      if (*(int *)(*(int *)(param_1 + 0xd54) + 0x98) != 1) {
        sVar2 = *(size_t *)(param_2 + 800);
        *(size_t *)((int)__dest_00 + 0x20) = sVar2;
        memcpy(__dest_00,(void *)(param_2 + 0x324),sVar2);
        sVar2 = *(size_t *)(param_2 + 0x2fc);
        *(size_t *)((int)__dest + 0x20) = sVar2;
        memcpy(__dest,(void *)(param_2 + 0x300),sVar2);
        iVar1 = FUN_00081018(*(undefined4 *)(param_1 + 0xd54),__dest,__dest_00,0,0,0);
        if (iVar1 != 0) goto LAB_0007e4d8;
      }
      FUN_0007e16c(param_1);
      goto LAB_0007e49c;
    }
  }
LAB_0007e4d8:
  free(__dest_00);
LAB_0007e4e0:
  free(__dest);
  return iVar1;
}
