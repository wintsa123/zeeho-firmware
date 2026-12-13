// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_415492fe
// 地址：0x415492fe
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415492fe(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
