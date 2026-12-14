// 功能：实现 av_pkt_dump2：输出日志或调试信息；调用 av_log、VectorSignedToFloat、FUN_000ad8a4、fprintf、fwrite，使用字符串 "stream #%d: "，并访问全局量 DAT_000b2380，根据条件分支处理。
// 名称：av_pkt_dump2
// 地址：0x371e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_pkt_dump2(FILE *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_fpscr;
  double dVar3;
  double dVar4;

  uVar2 = *(undefined4 *)(param_4 + 0x28);
  uVar1 = *(undefined4 *)(param_4 + 0x2c);
  if (param_1 == (FILE *)0x0) {
    av_log(0,0,"stream #%d:\n",*(undefined4 *)(param_2 + 0x20));
    av_log(0,0,"  keyframe=%d\n",*(uint *)(param_2 + 0x24) & 1);
    dVar4 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = dVar4 / dVar3;
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                       );
    dVar3 = dVar3 * dVar4;
    av_log(0,0,"  duration=%0.3f\n");
    av_log(0,0,"  dts=");
    if (*(int *)(param_2 + 0x14) == -0x80000000 && *(int *)(param_2 + 0x10) == 0) {
      av_log(0,0,&DAT_000b2380);
    }
    else {
      dVar3 = (double)FUN_000ad8a4();
      dVar3 = dVar3 * dVar4;
      av_log(0,0,"%0.3f");
    }
    av_log(0,0,"  pts=");
    if (*(int *)(param_2 + 0xc) == -0x80000000 && *(int *)(param_2 + 8) == 0) {
      av_log(0,0,&DAT_000b2380);
    }
    else {
      dVar3 = (double)FUN_000ad8a4();
      dVar3 = dVar3 * dVar4;
      av_log(0,0,"%0.3f");
    }
    av_log(0,0,&DAT_000b5100);
    av_log(0,0,"  size=%d\n",*(undefined4 *)(param_2 + 0x1c),dVar3);
  }
  else {
    fprintf(param_1,"stream #%d:\n",*(int *)(param_2 + 0x20));
    fprintf(param_1,"  keyframe=%d\n",*(uint *)(param_2 + 0x24) & 1);
    dVar4 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
    dVar3 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    dVar4 = dVar4 / dVar3;
    dVar3 = (double)VectorSignedToFloat(*(undefined4 *)(param_2 + 0x30),(byte)(in_fpscr >> 0x16) & 3
                                       );
    fprintf(param_1,"  duration=%0.3f\n",dVar3 * dVar4);
    fwrite("  dts=",1,6,param_1);
    if (*(int *)(param_2 + 0x14) == -0x80000000 && *(int *)(param_2 + 0x10) == 0) {
      fwrite(&DAT_000b2380,1,3,param_1);
    }
    else {
      dVar3 = (double)FUN_000ad8a4();
      fprintf(param_1,"%0.3f",dVar3 * dVar4);
    }
    fwrite("  pts=",1,6,param_1);
    if (*(int *)(param_2 + 0xc) == -0x80000000 && *(int *)(param_2 + 8) == 0) {
      fwrite(&DAT_000b2380,1,3,param_1);
    }
    else {
      dVar3 = (double)FUN_000ad8a4();
      fprintf(param_1,"%0.3f",dVar3 * dVar4);
    }
    fputc(10,param_1);
    fprintf(param_1,"  size=%d\n",*(int *)(param_2 + 0x1c));
  }
  if (param_3 == 0) {
    return;
  }
  av_hex_dump(param_1,*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c));
  return;
}
