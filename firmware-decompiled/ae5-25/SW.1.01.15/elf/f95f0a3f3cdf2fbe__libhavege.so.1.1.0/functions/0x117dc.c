// 功能：功能未能确认；可见对 havege_nddestroy 的调用。
// 名称：havege_destroy
// 地址：0x117dc
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void havege_destroy(undefined4 *param_1)

{
  void *pvVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    *param_1 = 0;
    free(pvVar1);
  }
  if (param_1[10] != 0) {
    pvVar1 = *(void **)(param_1[10] + 0xa0);
    param_1[10] = 0;
    if (pvVar1 != (void *)0x0) {
      free(pvVar1);
    }
  }
  if (param_1[8] != 0) {
    param_1[8] = 0;
    havege_nddestroy();
  }
  free(param_1);
  return;
}
