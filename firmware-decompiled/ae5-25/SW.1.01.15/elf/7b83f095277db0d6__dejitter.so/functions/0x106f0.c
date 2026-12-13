// 功能：功能未能确认；可见对 calloc、tslib_parse_vars 的调用。
// 名称：dejitter_mod_init
// 地址：0x106f0
// 组件：dejitter.so
// 反编译器：Ghidra 12.2

void * dejitter_mod_init(undefined4 param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;

  __ptr = calloc(0x5c,1);
  if (__ptr != (void *)0x0) {
    *(undefined4 *)((int)__ptr + 0x10) = 100;
    *(undefined ***)((int)__ptr + 0xc) = &PTR_FUN_00010598_1_00020ee0;
    *(undefined4 *)((int)__ptr + 0x18) = 0;
    *(undefined4 *)((int)__ptr + 0x54) = 0;
    *(undefined4 *)((int)__ptr + 0x4c) = 0;
    *(undefined4 *)((int)__ptr + 0x50) = 0;
    *(undefined4 *)((int)__ptr + 0x58) = 0;
    iVar1 = tslib_parse_vars(__ptr,&DAT_00020eec,1,param_2);
    if (iVar1 == 0) {
      *(int *)((int)__ptr + 0x10) = *(int *)((int)__ptr + 0x10) * *(int *)((int)__ptr + 0x10);
    }
    else {
      free(__ptr);
      __ptr = (void *)0x0;
    }
  }
  return __ptr;
}
