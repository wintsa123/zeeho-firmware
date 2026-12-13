// 功能：功能未能确认；可见对 cdev_put_part_0 的调用。
// 名称：cdev_put
// 地址：0xc0495460
// 组件：Linux
// 反编译器：Ghidra 12.2

void cdev_put(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  cdev_put_part_0();
  return;
}
