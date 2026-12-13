// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：driver_set_patch_done
// 地址：0x17ff4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_patch_done(int param_1)

{
  if (param_1 == 0) {
    patch_done = 0;
    return;
  }
  patch_done = 1;
  return;
}
