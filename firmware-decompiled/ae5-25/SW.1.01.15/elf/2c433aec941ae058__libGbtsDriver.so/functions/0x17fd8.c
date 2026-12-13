// 功能：功能未能确认；可见返回表达式 patch_done == 1。
// 名称：driver_is_patch_done
// 地址：0x17fd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool driver_is_patch_done(void)

{
  return patch_done == 1;
}
