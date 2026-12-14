// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001564c、free、FUN_000155c0、close，操作全局量 DAT_000271b4、DAT_000271b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011c8c
// 地址：0x11c8c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_00011c8c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  void *__ptr;

  if (0 < DAT_000271b4) {
    iVar1 = 0;
    do {
      __ptr = *(void **)(DAT_000271b0 + iVar1 * 4);
      iVar1 = iVar1 + 1;
      if (__ptr != (void *)0x0) {
        FUN_0001564c(&DAT_000271b0,__ptr,param_3,DAT_000271b0,param_4);
        free(__ptr);
        param_3 = extraout_r2;
      }
    } while (iVar1 < DAT_000271b4);
  }
  FUN_000155c0(&DAT_000271b0);
  close(DAT_00027198);
  DAT_00027198 = 0xffffffff;
  return;
}
