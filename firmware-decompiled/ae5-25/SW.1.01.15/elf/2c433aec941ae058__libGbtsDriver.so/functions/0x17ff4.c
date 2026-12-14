// 功能：实现 driver_set_patch_done：设置、写入或发送数据；根据条件分支处理。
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
