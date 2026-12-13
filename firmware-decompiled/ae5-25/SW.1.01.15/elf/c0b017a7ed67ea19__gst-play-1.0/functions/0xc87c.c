// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：FUN_0000c87c
// 地址：0xc87c
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

char * FUN_0000c87c(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "normal playback, trick modes disabled";
    break;
  case 1:
    pcVar1 = "trick mode: default";
    break;
  case 2:
    pcVar1 = "trick mode: default, no audio";
    break;
  case 3:
    pcVar1 = "trick mode: key frames only";
    break;
  case 4:
    pcVar1 = "trick mode: key frames only, no audio";
    break;
  default:
    pcVar1 = "unknown trick mode";
  }
  return pcVar1;
}
