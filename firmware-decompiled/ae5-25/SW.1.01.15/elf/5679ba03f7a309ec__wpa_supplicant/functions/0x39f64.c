// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00039f64
// 地址：0x39f64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039f64(int *param_1)

{
  void *__ptr;

  if (*param_1 != 0) {
    __ptr = *(void **)(*param_1 + 0x18);
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    FUN_000cac20(*param_1);
    *param_1 = 0;
  }
  return;
}
