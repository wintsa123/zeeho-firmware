// 功能：内部函数：中止执行流程或报告断言失败；调用 av_frame_alloc、av_get_channel_layout_nb_channels、av_log、abort、av_frame_set_channels，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034720
// 地址：0x34720
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00034720(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int local_1c [3];

  pcVar4 = *(code **)(*(int *)(param_1 + 0xc) + 0x18);
  if ((pcVar4 != (code *)0x0) && (iVar1 = (*pcVar4)(), iVar1 != 0)) {
    return iVar1;
  }
  local_1c[0] = av_frame_alloc();
  iVar5 = *(int *)(param_1 + 0x94);
  iVar1 = av_get_channel_layout_nb_channels
                    (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c));
  if ((iVar1 != iVar5) &&
     (iVar1 = av_get_channel_layout_nb_channels
                        (*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c)),
     iVar1 != 0)) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "channels == av_get_channel_layout_nb_channels(link->channel_layout) || !av_get_channel_layout_nb_channels(link->channel_layout)"
           ,"libavfilter/audio.c",0x2f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_1c[0] != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x34);
    uVar2 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 *)(local_1c[0] + 0x4c) = param_2;
    *(undefined4 *)(local_1c[0] + 0x50) = uVar3;
    av_frame_set_channels(local_1c[0],uVar2);
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(local_1c[0] + 0x160) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(local_1c[0] + 0x164) = uVar3;
    *(undefined4 *)(local_1c[0] + 0x158) = uVar2;
    iVar1 = av_frame_get_buffer(local_1c[0],0);
    if (iVar1 < 0) {
      av_frame_free(local_1c);
      return 0;
    }
    av_samples_set_silence
              (*(undefined4 *)(local_1c[0] + 0x40),0,param_2,iVar5,*(undefined4 *)(param_1 + 0x34));
  }
  return local_1c[0];
}
