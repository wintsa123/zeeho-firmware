// 功能：功能未能确认；可见对 coprocessor_movefromRt、munmap 的调用。
// 名称：catclose
// 地址：0x41d96690
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int catclose(nl_catd __catalog)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__catalog == (nl_catd)0xffffffff) {
LAB_41d966ba:
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar1) = 9;
    return -1;
  }
  if (*(int *)__catalog == 0) {
    munmap(*(void **)((int)__catalog + 0x14),*(size_t *)((int)__catalog + 0x18));
  }
  else {
    if (*(int *)__catalog != 1) goto LAB_41d966ba;
    free(*(void **)((int)__catalog + 0x14));
  }
  free(__catalog);
  return 0;
}
