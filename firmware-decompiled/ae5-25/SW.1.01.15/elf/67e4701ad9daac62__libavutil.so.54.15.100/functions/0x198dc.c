// 功能：实现 av_audio_fifo_write：设置、写入或发送数据；调用 av_audio_fifo_space、av_audio_fifo_size、av_audio_fifo_realloc、av_fifo_generic_write，操作全局量 LAB_000198ee，根据条件分支处理，包含循环遍历。
// 名称：av_audio_fifo_write
// 地址：0x198dc
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_audio_fifo_write(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = av_audio_fifo_space();
  if (iVar1 < param_3) {
    iVar1 = av_audio_fifo_size(param_1);
    if (0x3fffffff - iVar1 < param_3) {
      iVar1 = -0x16;
    }
    else {
      iVar1 = av_audio_fifo_realloc(param_1,(param_3 + iVar1) * 2);
      if (-1 < iVar1) goto LAB_000198ee;
    }
    return iVar1;
  }
LAB_000198ee:
  iVar1 = param_1[6];
  if (0 < param_1[1]) {
    param_2 = param_2 + -1;
  }
  if (0 < param_1[1]) {
    iVar3 = 0;
    do {
      param_2 = param_2 + 1;
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      iVar2 = av_fifo_generic_write(*(undefined4 *)(*param_1 + iVar2),*param_2,iVar1 * param_3,0);
      if (iVar1 * param_3 != iVar2) {
        return -0x21475542;
      }
    } while (iVar3 < param_1[1]);
  }
  param_1[2] = param_1[2] + param_3;
  return param_3;
}
