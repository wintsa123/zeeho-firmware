// 功能：实现 dfb_window_send_configuration：设置、写入或发送数据；调用 dfb_window_post_event，读写参数对象字段，返回处理结果。
// 名称：dfb_window_send_configuration
// 地址：0x5e4fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_window_send_configuration(int param_1)

{
  undefined1 auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_3c;
  undefined4 uStack_38;

  local_50 = *(undefined4 *)(param_1 + 0xb8);
  uStack_4c = *(undefined4 *)(param_1 + 0xbc);
  local_3c = *(undefined4 *)(param_1 + 0xc0);
  uStack_38 = *(undefined4 *)(param_1 + 0xc4);
  local_5c = 3;
  dfb_window_post_event(param_1,auStack_60);
  return 0;
}
