// 功能：功能未能确认；可见对 put_device 的调用。
// 名称：disk_part_iter_exit
// 地址：0xc05242e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_part_iter_exit(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    put_device(*(int *)(param_1 + 4) + 0x28);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
