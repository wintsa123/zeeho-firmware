// 功能：实现 driver_is_patch_done：检查条件或比较数据并返回判断结果；返回处理结果。
// 名称：driver_is_patch_done
// 地址：0x17fd8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool driver_is_patch_done(void)

{
  return patch_done == 1;
}
