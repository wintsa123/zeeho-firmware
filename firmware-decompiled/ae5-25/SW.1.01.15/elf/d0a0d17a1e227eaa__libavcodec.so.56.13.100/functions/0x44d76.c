// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avpriv_float_dsp_alloc、FUN_000447a8、av_mallocz、swr_alloc、av_opt_set_int，使用字符串 "in_sample_fmt"，并访问全局量 LAB_00044f30，根据条件分支处理。
// 名称：FUN_00044d76
// 地址：0x44d76
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00044d76(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;

  *(undefined4 *)(param_1 + 0x1a4) = 8;
  *(undefined4 *)(param_1 + 0x19c) = 48000;
  piVar6 = *(int **)(param_1 + 0x3c);
  iVar1 = avpriv_float_dsp_alloc(0);
  piVar6[3] = iVar1;
  if (iVar1 == 0) {
    return -0xc;
  }
  iVar1 = FUN_000447a8(param_1,piVar6);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((uint)piVar6[1] < 0x162ba) {
    iVar2 = av_mallocz(piVar6[1] * 0x5c60);
    *piVar6 = iVar2;
    if (iVar2 != 0) {
      iVar2 = 0;
      while( true ) {
        if (piVar6[1] <= iVar2) {
          return 0;
        }
        iVar3 = *piVar6;
        if (iVar2 < piVar6[2]) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
        iVar5 = iVar3 + iVar2 * 0x5c60;
        *(int *)(iVar5 + 4) = iVar4;
        *(int *)(iVar3 + iVar2 * 0x5c60) = param_1;
        *(int *)(iVar5 + 0x1e74) = iVar5 + 0x74;
        *(int *)(iVar5 + 0x3c80) = iVar5 + 0x1e80;
        *(int *)(iVar5 + 0x5a88) = iVar5 + 0x3c88;
        if (iVar4 == 2) {
          *(int *)(iVar5 + 0x5a8c) = iVar5 + 0x4b88;
          *(int *)(iVar5 + 0x1e78) = iVar5 + 0xf74;
          *(int *)(iVar5 + 0x3c84) = iVar5 + 0x2d80;
        }
        *(int *)(iVar5 + 0x70) = piVar6[3];
        iVar3 = swr_alloc();
        *(int *)(iVar5 + 0x5aa4) = iVar3;
        if (iVar3 == 0) goto LAB_00044f30;
        if (*(int *)(iVar5 + 4) == 1) {
          uVar7 = 4;
        }
        else {
          uVar7 = 3;
        }
        av_opt_set_int(iVar3,"in_sample_fmt",*(int *)(param_1 + 0x1a4),
                       *(int *)(param_1 + 0x1a4) >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar5 + 0x5aa4),"out_sample_fmt",*(int *)(param_1 + 0x1a4),
                       *(int *)(param_1 + 0x1a4) >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar5 + 0x5aa4),"in_channel_layout",uVar7,0,0);
        av_opt_set_int(*(undefined4 *)(iVar5 + 0x5aa4),"out_channel_layout",uVar7,0,0);
        av_opt_set_int(*(undefined4 *)(iVar5 + 0x5aa4),"out_sample_rate",*(int *)(param_1 + 0x19c),
                       *(int *)(param_1 + 0x19c) >> 0x1f,0);
        av_opt_set_int(*(undefined4 *)(iVar5 + 0x5aa4),"filter_size",0x10,0,0);
        iVar1 = FUN_002b6710(param_1,iVar5 + 0x68,*(undefined4 *)(iVar5 + 4));
        if ((iVar1 < 0) ||
           (iVar1 = FUN_002afef4(param_1,iVar5 + 0x6c,*(undefined4 *)(iVar5 + 4)), iVar1 < 0))
        goto LAB_00044f30;
        iVar3 = av_audio_fifo_alloc(*(undefined4 *)(param_1 + 0x1a4),*(undefined4 *)(iVar5 + 4),
                                    0x400);
        *(int *)(iVar5 + 0x5aa8) = iVar3;
        if (iVar3 == 0) break;
        iVar2 = iVar2 + 1;
      }
      iVar1 = -0xc;
      goto LAB_00044f30;
    }
  }
  else {
    *piVar6 = 0;
  }
  iVar1 = -0xc;
  piVar6[1] = 0;
LAB_00044f30:
  FUN_00044d02(param_1);
  return iVar1;
}
