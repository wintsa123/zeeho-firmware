// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_io_channel_read_chars、g_test_log_buffer_push、g_test_log_buffer_pop、FUN_0000981c、g_test_log_msg_free，操作全局量 DAT_0001525c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00009ca8
// 地址：0x9ca8
// 组件：gtester
// 反编译器：Ghidra 12.2

undefined4 FUN_00009ca8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1024 [4096];
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  uint local_c;

  local_18 = 1;
  local_c = 0;
  local_10 = 1;
  local_20 = 0;
  local_14 = param_3;
  do {
    local_24 = 0;
    local_18 = g_io_channel_read_chars(param_1,auStack_1024,0x1000,&local_20,&local_24);
    if ((local_10 != 0) && ((param_2 & 1) != 0)) {
      local_c = (uint)(local_20 == 0);
    }
    local_10 = 0;
    if (local_20 != 0) {
      g_test_log_buffer_push(local_14,local_20,auStack_1024);
      do {
        local_1c = g_test_log_buffer_pop(local_14);
        if (local_1c != 0) {
          FUN_0000981c(local_1c);
          g_test_log_msg_free(local_1c);
        }
      } while (local_1c != 0);
    }
    g_clear_error(&local_24);
  } while (local_20 != 0);
  if ((local_c == 0) && ((param_2 & 0x18) == 0)) {
    uVar1 = 1;
  }
  else {
    DAT_0001525c = 0;
    uVar1 = 0;
  }
  return uVar1;
}
