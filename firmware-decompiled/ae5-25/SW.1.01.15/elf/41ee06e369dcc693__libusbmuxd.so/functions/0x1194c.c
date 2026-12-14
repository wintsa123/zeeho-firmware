// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 collection_remove、free、collection_free、socket_close，操作全局量 DAT_00026158、DAT_00026154，根据条件分支处理，包含循环遍历。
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
