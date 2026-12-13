// 功能：功能未能确认；可见对 free 的调用。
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
