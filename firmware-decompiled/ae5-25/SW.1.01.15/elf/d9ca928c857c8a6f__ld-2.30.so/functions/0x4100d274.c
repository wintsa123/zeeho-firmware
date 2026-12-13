// 功能：功能未能确认；可见调用方 _dl_allocate_tls。
// 名称：FUN_4100d274
// 地址：0x4100d274
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_4100d274(void)

{
  undefined4 uVar1;
  void *__ptr;
  int iVar2;

  uVar1 = _rtld_global._2080_4_;
  __ptr = malloc(_rtld_global._2072_4_ + _rtld_global._2080_4_ + 0x4c4);
  if (__ptr == (void *)0x0) {
    return 0;
  }
  iVar2 = FUN_41013978(uVar1 + 0x4c3 + (int)__ptr,uVar1);
  iVar2 = uVar1 * iVar2;
  FUN_410131d0(iVar2 + -0x4c0,0,0x4c8);
  *(void **)(iVar2 + -0x4c4) = __ptr;
  iVar2 = FUN_4100ce14(iVar2);
  if (iVar2 == 0) {
    free(__ptr);
    return 0;
  }
  return iVar2;
}
