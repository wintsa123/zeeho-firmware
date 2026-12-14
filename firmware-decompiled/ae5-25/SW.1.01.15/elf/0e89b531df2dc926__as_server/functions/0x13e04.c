// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0、channel，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00013e04
// 地址：0x13e04
// 组件：as_server
// 反编译器：Ghidra 12.2

int FUN_00013e04(int param_1)

{
  if ((param_1 == 0) || (param_1 == 1)) {
    return param_1;
  }
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp","av_getChl",0x2d,
               "channel(%d) error!!!\n",param_1);
  return 1;
}
