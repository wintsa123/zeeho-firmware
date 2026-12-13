// 功能：功能未能确认；函数体调用了 FUN_0003a7c0。
// 名称：caseD_3
// 地址：0x13dc4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 switchD_00013dac::caseD_3(undefined4 param_1)

{
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp","av_getFmt",0x1f,
               "format(%d) not cmpatable!!!\n",param_1);
  return 1;
}
