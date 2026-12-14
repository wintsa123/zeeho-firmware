// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avcodec_is_open、av_log、avpriv_set_pts_info、av_malloc、memcpy，使用字符串 "cannot set stream info, codec is open "，并访问全局量 UNK_000bda3c，根据条件分支处理。
// 名称：FUN_00064288
// 地址：0x64288
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00064288(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int local_2c [2];

  uVar5 = *(undefined4 *)(param_1[2] + 8);
  uVar6 = *(undefined4 *)(param_1[2] + 0x30);
  local_2c[0] = param_4;
  iVar1 = avcodec_is_open();
  if (iVar1 != 0) {
    av_log(param_2[4],0x30,"cannot set stream info, codec is open\n");
    return 0;
  }
  iVar4 = 1;
  avpriv_set_pts_info(param_1,0x21,1,90000);
  iVar1 = param_1[2];
  uVar2 = *param_2;
  param_1[3] = param_2;
  *(undefined4 *)(iVar1 + 8) = 2;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  param_1[0x3d] = 1;
  param_2[2] = param_3;
  param_2[5] = param_1;
  av_log(param_2[4],0x30,"stream=%d stream_type=%x pid=%x prog_reg_desc=%.4s\n",*param_1,param_3,
         uVar2,local_2c);
  iVar7 = param_2[2];
  *(int *)(param_1[2] + 0x34) = iVar7;
  iVar1 = avcodec_is_open();
  if (iVar1 == 0) {
    piVar3 = (int *)&UNK_000bda3c;
    do {
      if (iVar7 == iVar4) {
        iVar4 = piVar3[2];
        iVar1 = param_1[2];
        *(int *)(iVar1 + 8) = piVar3[1];
        *(int *)(iVar1 + 0x30) = iVar4;
        param_1[0x70] = 0;
        goto LAB_00064326;
      }
      piVar3 = piVar3 + 3;
      iVar4 = *piVar3;
    } while (iVar4 != 0);
    iVar1 = param_1[2];
  }
  else {
    av_log(0,0x30,"cannot set stream info, codec is open\n");
    iVar1 = param_1[2];
  }
LAB_00064326:
  if (local_2c[0] == 0x52504448 || local_2c[0] == 0x564d4448) {
    if (*(int *)(iVar1 + 0x30) != 0) {
      return 0;
    }
    iVar4 = param_2[2];
    iVar1 = avcodec_is_open();
    if (iVar1 == 0) {
      iVar1 = 0x80;
      piVar3 = (int *)&UNK_000bdacc;
      do {
        if (iVar4 == iVar1) {
          iVar1 = piVar3[2];
          iVar4 = param_1[2];
          *(int *)(iVar4 + 8) = piVar3[1];
          *(int *)(iVar4 + 0x30) = iVar1;
          param_1[0x70] = 0;
          break;
        }
        piVar3 = piVar3 + 3;
        iVar1 = *piVar3;
      } while (iVar1 != 0);
    }
    else {
      av_log(0,0x30,"cannot set stream info, codec is open\n");
    }
    if (param_2[2] == 0x83) {
      __dest = (void *)av_malloc(0x198);
      if (__dest == (void *)0x0) {
        return 0xfffffff4;
      }
      memcpy(__dest,param_2,0x198);
      iVar4 = avformat_new_stream(param_2[4],0);
      if (iVar4 == 0) {
        av_free(__dest);
        return 0xfffffff4;
      }
      *(undefined4 *)(iVar4 + 4) = *param_2;
      avpriv_set_pts_info(iVar4,0x21,1,90000);
      iVar7 = *(int *)(iVar4 + 8);
      iVar1 = param_1[2];
      *(void **)(iVar4 + 0xc) = __dest;
      *(undefined4 *)(iVar7 + 8) = 1;
      *(char **)(iVar7 + 0x30) = "BAVCODEC_56";
      *(undefined4 *)(iVar4 + 0xf4) = 1;
      param_2[6] = iVar4;
      *(int *)((int)__dest + 0x18) = iVar4;
    }
    else {
      iVar1 = param_1[2];
    }
  }
  if (*(int *)(iVar1 + 0x30) == 0) {
    iVar4 = param_2[2];
    iVar1 = avcodec_is_open();
    if (iVar1 == 0) {
      iVar1 = 0x81;
      piVar3 = (int *)&UNK_000bdb50;
      do {
        if (iVar4 == iVar1) {
          iVar4 = piVar3[2];
          iVar1 = param_1[2];
          *(int *)(iVar1 + 8) = piVar3[1];
          *(int *)(iVar1 + 0x30) = iVar4;
          param_1[0x70] = 0;
          goto LAB_000643ea;
        }
        piVar3 = piVar3 + 3;
        iVar1 = *piVar3;
      } while (iVar1 != 0);
      iVar1 = param_1[2];
    }
    else {
      av_log(0,0x30,"cannot set stream info, codec is open\n");
      iVar1 = param_1[2];
    }
LAB_000643ea:
    if (*(int *)(iVar1 + 0x30) == 0) {
      *(undefined4 *)(iVar1 + 0x30) = uVar6;
      *(undefined4 *)(iVar1 + 8) = uVar5;
      return 0;
    }
  }
  return 0;
}
