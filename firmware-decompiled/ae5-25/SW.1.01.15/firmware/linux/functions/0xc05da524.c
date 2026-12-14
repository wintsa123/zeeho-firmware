// 功能：配件 HID 事件发送完成回调：请求状态非 0 时打印错误日志，正常完成时无额外处理。
// 名称：acc_complete_send_hid_event
// 地址：0xc05da524
// 组件：Linux
// 反编译器：Ghidra 12.2

void acc_complete_send_hid_event(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x2c) == 0) {
    return;
  }
  printk(&DAT_c0777c34);
  return;
}
