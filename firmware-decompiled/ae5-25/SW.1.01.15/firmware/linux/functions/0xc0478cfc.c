// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：list_lru_destroy
// 地址：0xc0478cfc
// 组件：Linux
// 反编译器：Ghidra 12.2

void list_lru_destroy(int *param_1)

{
  if (*param_1 != 0) {
    kfree();
    *param_1 = 0;
  }
  return;
}
