// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT_0002a38c。
// 名称：FUN_00015ee8
// 地址：0x15ee8
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void FUN_00015ee8(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(&DAT_0002a38c,0x3f,param_1,&uStack_c);
  return;
}
