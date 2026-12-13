// 功能：外部中断 38 入口，处理串口收发，接收失败时记录日志，发送分支按缓冲区状态写出数据。
// 名称：entry_0803b178
// 地址：0x803b178
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void entry_0803b178(void)

{
  int iVar1;
  undefined1 local_a;
  undefined1 local_9 [5];

  local_9[0] = 0;
  local_a = 0;
  iVar1 = FUN_08012f28(0x40004400,0x50305);
  if (iVar1 != 0) {
    local_9[0] = FUN_08012ea8(0x40004400);
    iVar1 = FUN_0802049a(0x20000484,local_9,1);
    if (iVar1 != 0) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/HAL/UART_HAL/uart_hal.c"
                   ,0x370,"RS485 overflow.");
    }
  }
  iVar1 = FUN_08012f28(0x40004400,0x70307);
  if (iVar1 != 0) {
    iVar1 = FUN_0802059a(0x20000490,&local_a,1);
    if (iVar1 == 0) {
      FUN_0803bfb4(0x24,1);
      FUN_08012ea0(0x40004400,local_a);
    }
    else {
      FUN_08032e98();
      FUN_08012f0c(0x40004400,0x307);
    }
  }
  return;
}
