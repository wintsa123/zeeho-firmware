// 功能：实现 av_buffersink_get_samples：查询、读取或获取所需数据；调用 av_audio_fifo_alloc、av_audio_fifo_size、FUN_0003bfc8、av_frame_alloc、av_buffersink_get_frame_flags，操作全局量 LAB_0003c1a6、LAB_0003c196，根据条件分支处理，包含循环遍历。
// 名称：av_buffersink_get_samples
// 地址：0x3c0e4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int av_buffersink_get_samples(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  int local_34 [4];

  iVar6 = *(int *)(param_1 + 0x2c);
  iVar1 = *(int *)(iVar6 + 0x38);
  iVar7 = **(int **)(param_1 + 0x10);
  if (iVar1 == 0) {
    iVar1 = av_audio_fifo_alloc(*(undefined4 *)(iVar7 + 0x34),*(undefined4 *)(iVar7 + 0x94));
    *(int *)(iVar6 + 0x38) = iVar1;
    if (iVar1 == 0) {
      return -0xc;
    }
  }
  do {
    iVar1 = av_audio_fifo_size(iVar1);
    if (param_3 <= iVar1) {
LAB_0003c1a6:
      iVar1 = FUN_0003bfc8(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x2c),param_2,
                           param_3);
      return iVar1;
    }
    local_34[0] = av_frame_alloc();
    if (local_34[0] == 0) {
      return -0xc;
    }
    iVar1 = av_buffersink_get_frame_flags(param_1,local_34[0],0);
    if (iVar1 == -0x20464f45) {
      iVar7 = av_audio_fifo_size(*(undefined4 *)(iVar6 + 0x38));
      if (iVar7 == 0) {
LAB_0003c196:
        av_frame_free(local_34);
        return iVar1;
      }
      av_frame_free(local_34);
      param_3 = av_audio_fifo_size(*(undefined4 *)(iVar6 + 0x38));
      goto LAB_0003c1a6;
    }
    if (iVar1 < 0) goto LAB_0003c196;
    uVar8 = *(uint *)(local_34[0] + 0x88);
    iVar1 = *(int *)(local_34[0] + 0x8c);
    if (iVar1 == -0x80000000 && uVar8 == 0) {
      uVar5 = *(undefined4 *)(local_34[0] + 0x4c);
      uVar4 = *(undefined4 *)(local_34[0] + 0x40);
      uVar3 = *(undefined4 *)(iVar6 + 0x38);
    }
    else {
      iVar2 = av_audio_fifo_size(*(undefined4 *)(iVar6 + 0x38));
      local_34[2] = *(undefined4 *)(iVar7 + 0x30);
      local_34[1] = 1;
      uVar9 = av_rescale_q(iVar2,iVar2 >> 0x1f,1,local_34[2],*(undefined4 *)(iVar7 + 0x38),
                           *(undefined4 *)(iVar7 + 0x3c));
      uVar5 = *(undefined4 *)(local_34[0] + 0x4c);
      uVar3 = *(undefined4 *)(iVar6 + 0x38);
      uVar4 = *(undefined4 *)(local_34[0] + 0x40);
      *(uint *)(iVar6 + 0x40) = uVar8 - (uint)uVar9;
      *(uint *)(iVar6 + 0x44) =
           (iVar1 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar8 < (uint)uVar9);
    }
    iVar1 = av_audio_fifo_write(uVar3,uVar4,uVar5);
    av_frame_free(local_34);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar6 + 0x38);
  } while( true );
}
