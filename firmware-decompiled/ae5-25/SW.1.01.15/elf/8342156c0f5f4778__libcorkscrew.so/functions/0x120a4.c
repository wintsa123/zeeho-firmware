// 功能：功能未能确认；可见对 free 的调用。
// 名称：free_symbol_table
// 地址：0x120a4
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void free_symbol_table(undefined4 *param_1)

{
  uint uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  for (uVar1 = 0; uVar1 < (uint)param_1[1]; uVar1 = uVar1 + 1) {
    free(*(void **)((int)*param_1 + uVar1 * 0xc + 8));
  }
  free((void *)*param_1);
  free(param_1);
  return;
}
