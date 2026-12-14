// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_00013e88，根据条件分支处理。
// 名称：FUN_00013e4c
// 地址：0x13e4c
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00013e4c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x5dc0) {
    if ((int)param_1 < 0x5dc1) {
      if (param_1 != (undefined4 *)0x2ee0) {
        if ((int)param_1 < 0x2ee1) {
          if ((param_1 != (undefined4 *)0x1f40) && (param_1 != (undefined4 *)0x2b11))
          goto LAB_00013e88;
        }
        else if (param_1 != (undefined4 *)0x3e80) {
          if (param_1 == (undefined4 *)0x5622) {
            return (undefined4 *)0x5622;
          }
          goto LAB_00013e88;
        }
      }
    }
    else if (param_1 != (undefined4 *)0xbb80) {
      if ((int)param_1 < 0xbb81) {
        if ((param_1 != (undefined4 *)0x7d00) && (param_1 != (undefined4 *)0xac44))
        goto LAB_00013e88;
      }
      else if ((param_1 != (undefined4 *)0x17700) && (param_1 != &DAT_0002ee00)) {
LAB_00013e88:
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioFormatFfmpeg.cpp",
                     "av_getSamplerate",0x59,"Unsupport samplerate:%d\n",param_1);
        return (undefined4 *)0x1f40;
      }
    }
  }
  return param_1;
}
