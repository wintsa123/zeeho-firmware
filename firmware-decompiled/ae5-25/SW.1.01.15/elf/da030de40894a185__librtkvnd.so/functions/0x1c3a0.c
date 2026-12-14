// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、bw_debug，操作全局量 DAT_000489a8、DAT_0002a52c，根据条件分支处理。
// 名称：FUN_0001c3a0
// 地址：0x1c3a0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001c3a0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (h5_log_enable == 1) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(&DAT_000489a8,0x3f4,param_1,&uStack_c);
    bw_debug(stdout,&DAT_0002a52c,&DAT_000489a8);
    return;
  }
  return;
}
