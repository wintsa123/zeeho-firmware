// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00058b2c
// 地址：0x58b2c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00058b2c(undefined4 param_1,void *param_2)

{
  if (param_2 == (void *)0x0) {
    return;
  }
  FUN_00070728();
  free(param_2);
  return;
}
