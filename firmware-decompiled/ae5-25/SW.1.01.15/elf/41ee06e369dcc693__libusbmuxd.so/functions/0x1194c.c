// 功能：功能未能确认；可见对 collection_remove、collection_free 的调用。
// 名称：FUN_0001194c
// 地址：0x1194c
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void FUN_0001194c(void)

{
  int iVar1;
  void *__ptr;

  for (iVar1 = 0; iVar1 < DAT_00026158; iVar1 = iVar1 + 1) {
    __ptr = *(void **)(DAT_00026154 + iVar1 * 4);
    if (__ptr != (void *)0x0) {
      collection_remove(&DAT_00026154,__ptr);
      free(__ptr);
    }
  }
  collection_free(&DAT_00026154);
  socket_close(DAT_00026144);
  DAT_00026144 = 0xffffffff;
  return;
}
