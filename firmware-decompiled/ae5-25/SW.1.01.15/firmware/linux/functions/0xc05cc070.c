// 功能：sysfs 写入 usb-storage 最大硬件扇区数并调用 blk_queue_max_hw_sectors 更新请求队列限制。
// 名称：max_sectors_store
// 地址：0xc05cc070
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 max_sectors_store(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  ushort auStack_12 [3];

  iVar1 = sscanf(param_3,"%hu",auStack_12);
  if (iVar1 < 1) {
    param_4 = 0xffffffea;
  }
  else {
    blk_queue_max_hw_sectors(*(undefined4 *)(param_1 + -0xe4),auStack_12[0]);
  }
  return param_4;
}
