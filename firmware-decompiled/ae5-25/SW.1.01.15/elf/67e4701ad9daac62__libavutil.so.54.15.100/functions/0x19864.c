// 功能：实现 av_audio_fifo_drain：处理相关业务逻辑；调用 av_fifo_drain，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_audio_fifo_drain
// 地址：0x19864
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_audio_fifo_drain(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_2 < 0) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar2 = param_1[2];
    if (iVar2 <= param_2) {
      param_2 = iVar2;
    }
    uVar3 = 0;
    if (param_2 != 0) {
      iVar4 = param_1[6];
      if (0 < param_1[1]) {
        iVar2 = 0;
        do {
          iVar1 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          av_fifo_drain(*(undefined4 *)(*param_1 + iVar1),iVar4 * param_2);
        } while (iVar2 < param_1[1]);
        iVar2 = param_1[2];
      }
      uVar3 = 0;
      param_1[2] = iVar2 - param_2;
    }
  }
  return uVar3;
}
