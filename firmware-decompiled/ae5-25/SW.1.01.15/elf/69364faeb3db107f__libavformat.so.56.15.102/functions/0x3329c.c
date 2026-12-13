// 功能：功能未能确认；可见对 av_parse_video_rate、av_log 的调用。
// 名称：FUN_0003329c
// 地址：0x3329c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003329c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar3 + 8) == 0) || (iVar1 = av_parse_video_rate(iVar3 + 0xc), -1 < iVar1)) {
    uVar2 = *(uint *)(param_1 + 0x14);
    iVar1 = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x38) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x3c) = 0xffffffff;
    *(uint *)(param_1 + 0x14) = uVar2 | 1;
  }
  else {
    av_log(param_1,0x10,"Could not parse framerate: %s.\n",*(undefined4 *)(iVar3 + 8));
  }
  return iVar1;
}
