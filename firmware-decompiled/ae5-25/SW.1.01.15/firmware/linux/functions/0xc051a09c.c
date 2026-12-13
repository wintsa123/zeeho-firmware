// 功能：功能未能确认；块设备的获取路径（blk_get_queue），调用 kobject_get。
// 名称：blk_get_queue
// 地址：0xc051a09c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_get_queue(int param_1)

{
  if ((~(*(uint *)(param_1 + 0x204) >> 5) & 1) == 0) {
    return 0;
  }
  kobject_get(param_1 + 0x214);
  return 1;
}
