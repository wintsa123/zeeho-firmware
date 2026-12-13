// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00033632
// 地址：0x33632
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033632(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_00033606();
  free(param_1);
  return;
}
