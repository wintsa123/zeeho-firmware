// 功能：功能未能确认；可见对 __libc_dlopen_mode、__libc_dlvsym 的调用。
// 名称：FUN_41e1a104
// 地址：0x41e1a104
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41e1a104(void)

{
  int *__ptr;
  int iVar1;
  uint uVar2;
  uint uVar3;

  __ptr = malloc(0xc);
  if (__ptr != (int *)0x0) {
    iVar1 = __libc_dlopen_mode("libidn2.so.0",0x80000002);
    if (iVar1 == 0) {
      free(__ptr);
      __ptr = (int *)0x0;
    }
    else {
      uVar2 = __libc_dlvsym(iVar1,"idn2_lookup_ul","IDN2_0.0.0");
      uVar3 = __libc_dlvsym(iVar1,"idn2_to_unicode_lzlz","IDN2_0.0.0");
      if (uVar3 == 0 || uVar2 == 0) {
        __libc_dlclose(iVar1);
        free(__ptr);
        __ptr = (int *)0x0;
      }
      else {
        *__ptr = iVar1;
        uVar3 = uVar3 ^ __pointer_chk_guard;
        __ptr[1] = uVar2 ^ __pointer_chk_guard;
        __ptr[2] = uVar3;
      }
    }
  }
  return __ptr;
}
