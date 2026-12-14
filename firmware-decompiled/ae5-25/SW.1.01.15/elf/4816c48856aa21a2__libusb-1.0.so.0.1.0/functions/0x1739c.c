// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013230，使用字符串 "sync_transfer_cb"，读写参数对象字段。
// 名称：FUN_0001739c
// 地址：0x1739c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001739c(int param_1)

{
  **(undefined4 **)(param_1 + 0x1c) = 1;
  FUN_00013230(0,4,"sync_transfer_cb","actual_length=%d",*(undefined4 *)(param_1 + 0x14));
  return;
}
