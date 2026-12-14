// 功能：实现 av_pkt_dump_log2：输出日志或调试信息；调用 av_log、VectorSignedToFloat、FUN_000ad8a4、av_hex_dump，使用字符串 "stream #%d: "，并访问全局量 DAT_000b2380，根据条件分支处理。
// 名称：av_pkt_dump_log2
// 地址：0x37454
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_pkt_dump_log2(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint in_fpscr;
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;

  uVar2 = *(undefined4 *)(param_5 + 0x28);
  uVar1 = *(undefined4 *)(param_5 + 0x2c);
  av_log(param_1,param_2,"stream #%d:\n",*(undefined4 *)(param_3 + 0x20));
  av_log(param_1,param_2,"  keyframe=%d\n",*(uint *)(param_3 + 0x24) & 1);
  dVar4 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = dVar4 / dVar3;
  dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_3 + 0x30),(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = dVar3 * dVar4;
  av_log(param_1,param_2,"  duration=%0.3f\n");
  av_log(param_1,param_2,"  dts=");
  if (*(int *)(param_3 + 0x14) == -0x80000000 && *(int *)(param_3 + 0x10) == 0) {
    av_log(param_1,param_2,&DAT_000b2380);
  }
  else {
    dVar3 = (double)FUN_000ad8a4();
    dVar3 = dVar3 * dVar4;
    av_log(param_1,param_2,"%0.3f");
  }
  av_log(param_1,param_2,"  pts=");
  if (*(int *)(param_3 + 0xc) == -0x80000000 && *(int *)(param_3 + 8) == 0) {
    av_log(param_1,param_2,&DAT_000b2380);
  }
  else {
    dVar3 = (double)FUN_000ad8a4();
    dVar3 = dVar3 * dVar4;
    av_log(param_1,param_2,"%0.3f");
  }
  av_log(param_1,param_2,&DAT_000b5100);
  av_log(param_1,param_2,"  size=%d\n",*(undefined4 *)(param_3 + 0x1c),dVar3);
  if (param_4 == 0) {
    return;
  }
  av_hex_dump(0,*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x1c));
  return;
}
