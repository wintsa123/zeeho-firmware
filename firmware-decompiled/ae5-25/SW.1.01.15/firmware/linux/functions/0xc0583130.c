// 功能：释放设备引用计数，空指针直接返回。
// 名称：put_device
// 地址：0xc0583130
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_device(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kobject_put(param_1 + 8);
  return;
}
