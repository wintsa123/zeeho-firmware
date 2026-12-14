// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_io_channel_read_chars，操作全局量 DAT_00019438、DAT_0001943c，根据条件分支处理，返回处理结果。
// 名称：FUN_0000ddf0
// 地址：0xddf0
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ddf0(undefined4 param_1,uint param_2)

{
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  if ((param_2 & 1) != 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = g_io_channel_read_chars(param_1,&local_1c,0xf,auStack_20,0);
    if (local_c == 0) {
      return 0;
    }
    if ((local_c == 1) && (DAT_00019438 != (code *)0x0)) {
      (*DAT_00019438)(&local_1c,DAT_0001943c);
    }
  }
  return 1;
}
