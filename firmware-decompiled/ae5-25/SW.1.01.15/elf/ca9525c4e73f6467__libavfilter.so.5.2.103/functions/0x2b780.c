// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_audio_fifo_size、FUN_00034720、av_audio_fifo_read、av_samples_set_silence、av_rescale_q，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002b780
// 地址：0x2b780
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_0002b780(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;

  iVar7 = *(int *)(*param_1 + 0x2c);
  if (*(int *)(iVar7 + 0x18) == 0) {
    iVar3 = *(int *)(iVar7 + 4);
    iVar2 = av_audio_fifo_size(*(undefined4 *)(iVar7 + 8));
    if (iVar2 < iVar3) {
      uVar8 = av_audio_fifo_size(*(undefined4 *)(iVar7 + 8));
    }
    else {
      uVar8 = *(uint *)(iVar7 + 4);
    }
joined_r0x0002b856:
    iVar2 = 0;
    uVar4 = uVar8;
  }
  else {
    iVar2 = av_audio_fifo_size(*(undefined4 *)(iVar7 + 8));
    if (iVar2 == 0) {
      iVar2 = av_audio_fifo_size(*(undefined4 *)(iVar7 + 8));
      uVar8 = 0;
      if (-1 < iVar2) {
        return 0;
      }
    }
    else {
      uVar8 = *(uint *)(iVar7 + 4);
      iVar2 = av_audio_fifo_size(*(undefined4 *)(iVar7 + 8));
      if ((int)uVar8 <= iVar2) goto joined_r0x0002b856;
    }
    uVar4 = av_audio_fifo_size(*(undefined4 *)(iVar7 + 8));
    iVar2 = uVar8 - uVar4;
  }
  if (uVar8 == 0) {
    return 0;
  }
  iVar3 = FUN_00034720(param_1,uVar8);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  av_audio_fifo_read(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar3 + 0x40),uVar8);
  if (iVar2 != 0) {
    av_samples_set_silence(*(undefined4 *)(iVar3 + 0x40),uVar4,iVar2,param_1[0x25],param_1[0xd]);
  }
  iVar9 = *(int *)(iVar7 + 0x10);
  iVar10 = *(int *)(iVar7 + 0x14);
  lVar1 = *(longlong *)(iVar7 + 0x10);
  iVar2 = param_1[10];
  iVar5 = param_1[0xb];
  iVar6 = param_1[0xc];
  *(uint *)(iVar3 + 0x4c) = uVar8;
  *(int *)(iVar3 + 0x160) = iVar2;
  *(int *)(iVar3 + 0x164) = iVar5;
  *(int *)(iVar3 + 0x158) = iVar6;
  *(int *)(iVar3 + 0x88) = iVar9;
  *(int *)(iVar3 + 0x8c) = iVar10;
  if (iVar10 != -0x80000000 || iVar9 != 0) {
    lVar11 = av_rescale_q(uVar8,(int)uVar8 >> 0x1f,1,iVar6,param_1[0xe],param_1[0xf]);
    *(longlong *)(iVar7 + 0x10) = lVar11 + lVar1;
  }
  uVar4 = FUN_000399b0(param_1,iVar3);
  uVar8 = uVar8 & ~((int)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar8 = uVar4;
  }
  return uVar8;
}
