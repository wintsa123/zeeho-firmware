// 功能：内部函数：中止执行流程或报告断言失败；调用 av_rescale_q、av_malloc、av_log、abort、av_audio_fifo_write，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00029f10，根据条件分支处理。
// 名称：FUN_00029e78
// 地址：0x29e78
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00029e78(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  int local_24;

  iVar6 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar6 + 0x2c);
  local_24 = param_2;
  if (*(int *)(iVar6 + 0x18) != 0) {
    iVar4 = 0;
    piVar2 = (int *)(*(int *)(iVar6 + 0x10) + -4);
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 == param_1) {
        if (iVar4 == 0) {
          uVar8 = av_rescale_q(*(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c),
                               *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                               *(undefined4 *)(**(int **)(iVar6 + 0x20) + 0x38),
                               *(undefined4 *)(**(int **)(iVar6 + 0x20) + 0x3c));
          iVar6 = *(int *)(param_2 + 0x4c);
          piVar7 = *(int **)(iVar5 + 0x40);
          piVar2 = (int *)av_malloc(0x18);
          if (piVar2 == (int *)0x0) {
            uVar1 = 0xfffffff4;
            goto LAB_00029f10;
          }
          iVar3 = piVar7[2];
          *piVar2 = iVar6;
          *(undefined8 *)(piVar2 + 2) = uVar8;
          piVar2[4] = 0;
          if (iVar3 == 0) {
            piVar7[2] = (int)piVar2;
            piVar7[3] = (int)piVar2;
          }
          else {
            if (piVar7[3] == 0) {
              av_log(0,0,"Assertion %s failed at %s:%d\n","frame_list->end","libavfilter/af_amix.c",
                     0x91);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            *(int **)(piVar7[3] + 0x10) = piVar2;
            piVar7[3] = (int)piVar2;
          }
          *piVar7 = *piVar7 + 1;
          piVar7[1] = piVar7[1] + iVar6;
        }
        uVar1 = av_audio_fifo_write(*(undefined4 *)(*(int *)(iVar5 + 0x24) + iVar4 * 4),
                                    *(undefined4 *)(local_24 + 0x40),
                                    *(undefined4 *)(local_24 + 0x4c));
        goto LAB_00029f10;
      }
      iVar4 = iVar4 + 1;
    } while (*(int *)(iVar6 + 0x18) != iVar4);
  }
  uVar1 = 0xffffffea;
  av_log(iVar6,0x10,"unknown input link\n");
LAB_00029f10:
  av_frame_free(&local_24);
  return uVar1;
}
