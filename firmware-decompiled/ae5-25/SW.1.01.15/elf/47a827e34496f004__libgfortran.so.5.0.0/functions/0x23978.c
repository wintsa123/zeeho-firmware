// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000237d0、FUN_00097d34、s、free，使用字符串 "At line %d of file %s "，并访问全局量 DAT_000c49e4，根据条件分支处理。
// 名称：FUN_00023978
// 地址：0x23978
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00023978(int param_1)

{
  void *__ptr;

  if (param_1 == 0 || DAT_000c49e4 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) < 1) {
    FUN_000237d0("At line %d of file %s\n",*(undefined4 *)(param_1 + 0xc));
    return;
  }
  __ptr = (void *)FUN_00097d34();
  if (__ptr == (void *)0x0) {
    FUN_000237d0("At line %d of file %s (unit = %d)\n",*(undefined4 *)(param_1 + 0xc),
                 *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
    return;
  }
  FUN_000237d0("At line %d of file %s (unit = %d, file = \'%s\')\n",*(undefined4 *)(param_1 + 0xc),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4),__ptr);
  free(__ptr);
  return;
}
