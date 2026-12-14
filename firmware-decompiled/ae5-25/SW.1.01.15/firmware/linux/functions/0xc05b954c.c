// 功能：释放 USB 设备号：清除总线 devnum 位图中对应的位。
// 名称：release_devnum
// 地址：0xc05b954c
// 组件：Linux
// 反编译器：Ghidra 12.2

void release_devnum(int *param_1)

{
  if (0 < *param_1) {
    _clear_bit(*param_1,param_1[0xd] + 0x24);
    *param_1 = -1;
  }
  return;
}
