// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_vasprintf、g_print、g_free，操作全局量 DAT_000193f4、DAT_0000faa8，根据条件分支处理。
// 名称：FUN_0000a738
// 地址：0xa738
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a738(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int local_20;
  int local_1c;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_20 = 0;
  if (DAT_000193f4 == 0) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    local_1c = g_vasprintf(&local_20,param_1,&uStack_c);
    if ((0 < local_1c) && (local_20 != 0)) {
      g_print(&DAT_0000faa8,local_20);
    }
    g_free(local_20);
  }
  return;
}
