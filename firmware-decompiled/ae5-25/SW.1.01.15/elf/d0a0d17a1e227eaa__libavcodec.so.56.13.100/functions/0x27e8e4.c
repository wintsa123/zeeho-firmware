// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_002c2b8c、av_log、FUN_0027d6dc、FUN_0027e840、FUN_0027d740，使用字符串 "Attempt to start a frame outside SETUP state "，并访问全局量 LAB_0027e9b4，根据条件分支处理。
// 名称：FUN_0027e8e4
// 地址：0x27e8e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0027e8e4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint local_20;
  uint local_1c [2];

  *(undefined4 *)(param_1 + 0x764) = 0;
  iVar1 = FUN_002c2b8c(param_2);
  if (iVar1 == 0) {
    av_log(param_2,0x10,"Attempt to start a frame outside SETUP state\n");
    return -1;
  }
  piVar6 = *(int **)(param_1 + 0x718);
  if ((((*(int *)(param_1 + 0x7a8) != 3) && (piVar6 != (int *)0x0)) &&
      (piVar6 != *(int **)(param_1 + 0x71c))) && (*(int *)(*piVar6 + 0x168) != 0)) {
    FUN_0027d6dc(param_1,piVar6);
    piVar6 = *(int **)(param_1 + 0x718);
  }
  iVar1 = 0;
  while( true ) {
    piVar2 = (int *)(*(int *)(param_1 + 0x2e8) + iVar1);
    if (((piVar2 != piVar6) && (piVar2 != *(int **)(param_1 + 0x71c))) &&
       ((piVar2[0x24] != 0 && (piVar2[0x23] == 0)))) {
      if (-1 < *(int *)(param_2 + 0x330) << 0x1f) {
        av_log(param_2,0x10,"releasing zombie picture\n");
        piVar2 = (int *)(*(int *)(param_1 + 0x2e8) + iVar1);
      }
      FUN_0027d6dc(param_1,piVar2);
    }
    iVar1 = iVar1 + 0xd8;
    if (iVar1 == 0x1e60) break;
    piVar6 = *(int **)(param_1 + 0x718);
  }
  iVar1 = 0;
  FUN_0027d6dc(param_1,param_1 + 0x640);
  do {
    while (*(int *)(*(int *)(param_1 + 0x2e8) + iVar1 + 0x90) != 0) {
      iVar1 = iVar1 + 0xd8;
      if (iVar1 == 0x1e60) goto LAB_0027e9b4;
    }
    iVar1 = iVar1 + 0xd8;
    FUN_0027d6dc(param_1);
  } while (iVar1 != 0x1e60);
LAB_0027e9b4:
  piVar6 = *(int **)(param_1 + 0x720);
  if ((piVar6 == (int *)0x0) || (iVar1 = *piVar6, *(int *)(iVar1 + 0x168) != 0)) {
    iVar1 = FUN_0027e840(param_1,0);
    if (iVar1 < 0) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"no frame buffer available\n");
      return iVar1;
    }
    piVar6 = (int *)(*(int *)(param_1 + 0x2e8) + iVar1 * 0xd8);
    iVar1 = *(int *)(*(int *)(param_1 + 0x2e8) + iVar1 * 0xd8);
  }
  iVar4 = *(int *)(param_1 + 0x7b8);
  piVar6[0x24] = 0;
  if ((iVar4 == 0) && (*(int *)(param_1 + 0x7a8) != 3)) {
    piVar6[0x24] = 3;
  }
  iVar4 = *(int *)(param_1 + 0x2b8);
  *(int *)(param_1 + 0x2b8) = iVar4 + 1;
  *(int *)(iVar1 + 0xa0) = iVar4;
  iVar1 = FUN_0027d740(param_1,piVar6,0);
  if (iVar1 < 0) {
    return -1;
  }
  iVar7 = *piVar6;
  iVar1 = *(int *)(param_1 + 0x280);
  *(int **)(param_1 + 0x720) = piVar6;
  *(undefined4 *)(iVar7 + 300) = *(undefined4 *)(param_1 + 0x1744);
  iVar4 = *(int *)(param_1 + 0x1738);
  if ((iVar1 - 1U < 2) && (iVar4 != 3)) {
    *(uint *)(iVar7 + 300) = (uint)((uint)(iVar4 == 1) == *(uint *)(param_1 + 0x1780));
  }
  if (*(int *)(param_1 + 6000) == 0) {
    uVar3 = (uint)(*(int *)(param_1 + 0x1724) == 0);
  }
  else {
    uVar3 = 0;
  }
  iVar1 = *(int *)(param_1 + 0x7a8);
  *(uint *)(iVar7 + 0x128) = uVar3;
  piVar6[0x1c] = (uint)(iVar4 != 3);
  *(int *)(iVar7 + 0x58) = iVar1;
  *(uint *)(iVar7 + 0x54) = (uint)(iVar1 == 1);
  iVar1 = FUN_0027dc78(param_1,param_1 + 0x640,piVar6);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0x7a8) == 3) {
    if ((*(int **)(param_1 + 0x718) == (int *)0x0) ||
       (*(int *)(**(int **)(param_1 + 0x718) + 0x168) == 0)) {
LAB_0027ecf8:
      av_pix_fmt_get_chroma_sub_sample
                (*(undefined4 *)(*(int *)(param_1 + 0x254) + 0x8c),&local_20,local_1c);
      if (*(int *)(param_1 + 0x7a8) == 3) {
        if ((*(int **)(param_1 + 0x71c) == (int *)0x0) ||
           (*(int *)(**(int **)(param_1 + 0x71c) + 0x168) == 0)) goto LAB_0027ee9a;
        av_log(param_2,0x30,"allocating dummy last picture for B frame\n");
      }
      else if (*(int *)(param_1 + 0x7a8) == 1) {
        if (*(int *)(param_1 + 0x1738) != 3) {
          av_log(param_2,0x30,"allocate dummy last picture for field based first keyframe\n");
        }
      }
      else {
LAB_0027ee9a:
        av_log(param_2,0x10,"warning: first frame is no keyframe\n");
      }
      iVar1 = FUN_0027e840(param_1,0);
      if (iVar1 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"no frame buffer available\n");
        return iVar1;
      }
      iVar4 = *(int *)(param_1 + 0x2e8) + iVar1 * 0xd8;
      *(int *)(param_1 + 0x718) = iVar4;
      iVar1 = *(int *)(*(int *)(param_1 + 0x2e8) + iVar1 * 0xd8);
      *(undefined4 *)(iVar4 + 0x90) = 3;
      *(undefined4 *)(iVar1 + 0x58) = 2;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      iVar1 = FUN_0027d740(param_1,iVar4,0);
      if (iVar1 < 0) {
        *(undefined4 *)(param_1 + 0x718) = 0;
        return -1;
      }
      if ((*(int *)(param_2 + 0x2c8) == 0) &&
         ((*(uint *)(*(int *)(param_2 + 0xc) + 0x10) & 0x80) == 0)) {
        iVar1 = *(int *)(param_2 + 0x7c);
        if (0 < iVar1) {
          iVar4 = 0;
          do {
            memset((void *)(((int *)**(int **)(param_1 + 0x718))[8] * iVar4 +
                           *(int *)**(int **)(param_1 + 0x718)),0x80,*(size_t *)(param_2 + 0x78));
            iVar1 = *(int *)(param_2 + 0x7c);
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar1);
        }
        for (iVar4 = 0; iVar4 < -(-iVar1 >> (local_1c[0] & 0xff)); iVar4 = iVar4 + 1) {
          memset((void *)(*(int *)(**(int **)(param_1 + 0x718) + 0x24) * iVar4 +
                         *(int *)(**(int **)(param_1 + 0x718) + 4)),0x80,
                 -(-*(int *)(param_2 + 0x78) >> (local_20 & 0xff)));
          memset((void *)(*(int *)(**(int **)(param_1 + 0x718) + 0x28) * iVar4 +
                         *(int *)(**(int **)(param_1 + 0x718) + 8)),0x80,
                 -(-*(int *)(param_2 + 0x78) >> (local_20 & 0xff)));
          iVar1 = *(int *)(param_2 + 0x7c);
        }
        if ((*(int *)(param_1 + 0x280) == 5 || *(int *)(param_1 + 0x280) == 0x16) &&
           (iVar4 = 0, 0 < iVar1)) {
          do {
            memset((void *)(((int *)**(int **)(param_1 + 0x718))[8] * iVar4 +
                           *(int *)**(int **)(param_1 + 0x718)),0x10,*(size_t *)(param_2 + 0x78));
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_2 + 0x7c));
        }
      }
      FUN_002c2348(*(int *)(param_1 + 0x718) + 4,0x7fffffff,0);
      FUN_002c2348(*(int *)(param_1 + 0x718) + 4,0x7fffffff,1);
    }
LAB_0027ea9e:
    if ((*(int **)(param_1 + 0x71c) != (int *)0x0) &&
       (*(int *)(**(int **)(param_1 + 0x71c) + 0x168) != 0)) goto LAB_0027eab4;
    if (*(int *)(param_1 + 0x7a8) == 3) {
      iVar1 = FUN_0027e840(param_1,0);
      if (iVar1 < 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"no frame buffer available\n");
        return iVar1;
      }
      iVar4 = *(int *)(param_1 + 0x2e8) + iVar1 * 0xd8;
      *(int *)(param_1 + 0x71c) = iVar4;
      iVar1 = *(int *)(*(int *)(param_1 + 0x2e8) + iVar1 * 0xd8);
      *(undefined4 *)(iVar4 + 0x90) = 3;
      *(undefined4 *)(iVar1 + 0x58) = 2;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      iVar1 = FUN_0027d740(param_1,iVar4,0);
      if (iVar1 < 0) {
        *(undefined4 *)(param_1 + 0x71c) = 0;
        return -1;
      }
      FUN_002c2348(*(int *)(param_1 + 0x71c) + 4,0x7fffffff,0);
      FUN_002c2348(*(int *)(param_1 + 0x71c) + 4,0x7fffffff,1);
    }
LAB_0027ecda:
    if (*(int *)(param_1 + 0x718) != 0) goto LAB_0027eabe;
LAB_0027eae4:
    if (*(int *)(param_1 + 0x71c) != 0) goto LAB_0027ebd6;
  }
  else {
    piVar6 = *(int **)(param_1 + 0x71c);
    *(int **)(param_1 + 0x718) = piVar6;
    if (*(int *)(param_1 + 0x7b8) == 0) {
      *(undefined4 *)(param_1 + 0x71c) = *(undefined4 *)(param_1 + 0x720);
    }
    if ((piVar6 != (int *)0x0) && (*(int *)(*piVar6 + 0x168) != 0)) goto LAB_0027ea9e;
    if ((*(int *)(param_1 + 0x7a8) != 1) || (*(int *)(param_1 + 0x1738) != 3)) goto LAB_0027ecf8;
    if ((*(int **)(param_1 + 0x71c) == (int *)0x0) ||
       (*(int *)(**(int **)(param_1 + 0x71c) + 0x168) == 0)) goto LAB_0027ecda;
LAB_0027eab4:
    if (*(int *)(param_1 + 0x718) != 0) {
LAB_0027eabe:
      FUN_0027d6dc(param_1,param_1 + 0x3b8);
      if ((*(int *)(**(int **)(param_1 + 0x718) + 0x168) != 0) &&
         (iVar1 = FUN_0027dc78(param_1,param_1 + 0x3b8), iVar1 < 0)) {
        return iVar1;
      }
      goto LAB_0027eae4;
    }
LAB_0027ebd6:
    FUN_0027d6dc(param_1,param_1 + 0x490);
    if ((*(int *)(**(int **)(param_1 + 0x71c) + 0x168) != 0) &&
       (iVar1 = FUN_0027dc78(param_1,param_1 + 0x490), iVar1 < 0)) {
      return iVar1;
    }
  }
  if ((*(int *)(param_1 + 0x7a8) != 1) &&
     ((*(int **)(param_1 + 0x718) == (int *)0x0 ||
      (*(int *)(**(int **)(param_1 + 0x718) + 0x168) == 0)))) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "s->pict_type == AV_PICTURE_TYPE_I || (s->last_picture_ptr && s->last_picture_ptr->f->buf[0])"
           ,"libavcodec/mpegvideo.c",0x7a2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(param_1 + 0x1738) != 3) {
    piVar6 = *(int **)(param_1 + 0x640);
    iVar1 = *(int *)(param_1 + 0x3b8);
    iVar4 = *(int *)(param_1 + 0x490);
    iVar7 = piVar6[8];
    if (*(int *)(param_1 + 0x1738) == 2) {
      *piVar6 = *piVar6 + iVar7;
      piVar6[8] = iVar7 << 1;
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) << 1;
      *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) << 1;
      piVar6[1] = piVar6[1] + piVar6[9];
      piVar6[9] = piVar6[9] << 1;
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) << 1;
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) << 1;
      piVar6[2] = piVar6[2] + piVar6[10];
      piVar6[10] = piVar6[10] << 1;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) << 1;
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) << 1;
      iVar7 = piVar6[0xb];
      piVar6[3] = piVar6[3] + iVar7;
    }
    else {
      piVar6[8] = iVar7 << 1;
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) << 1;
      *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) << 1;
      piVar6[9] = piVar6[9] << 1;
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) << 1;
      *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) << 1;
      piVar6[10] = piVar6[10] << 1;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) << 1;
      *(int *)(iVar4 + 0x28) = *(int *)(iVar4 + 0x28) << 1;
      iVar7 = piVar6[0xb];
    }
    piVar6[0xb] = iVar7 << 1;
    *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) << 1;
    *(int *)(iVar4 + 0x2c) = *(int *)(iVar4 + 0x2c) << 1;
  }
  *(undefined4 *)(param_1 + 0x1594) = *(undefined4 *)(param_2 + 0x2b8);
  if ((*(int *)(param_1 + 0x1698) == 0) && (*(int *)(param_1 + 0x280) != 2)) {
    if (*(int *)(param_1 + 0x26c) - 1U < 2) {
      *(undefined4 *)(param_1 + 0x180c) = *(undefined4 *)(param_1 + 0x1804);
      *(undefined4 *)(param_1 + 0x1808) = *(undefined4 *)(param_1 + 0x1800);
      goto LAB_0027ec1e;
    }
    iVar1 = 0x17f0;
    iVar4 = 0x17f4;
  }
  else {
    iVar1 = 0x17f8;
    iVar4 = 0x17fc;
  }
  uVar5 = *(undefined4 *)(param_1 + iVar4);
  *(undefined4 *)(param_1 + 0x1808) = *(undefined4 *)(param_1 + iVar1);
  *(undefined4 *)(param_1 + 0x180c) = uVar5;
LAB_0027ec1e:
  if ((*(uint *)(*(int *)(param_1 + 0x254) + 0x2b0) & 0x1000000) == 0) {
    return 0;
  }
  piVar6 = (int *)**(undefined4 **)(param_1 + 0x720);
  av_pix_fmt_get_chroma_sub_sample(piVar6[0x14],&local_20,local_1c);
  iVar1 = piVar6[0x12];
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      memset((void *)(piVar6[8] * iVar4 + *piVar6),0x80,piVar6[0x11]);
      iVar1 = piVar6[0x12];
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  for (iVar4 = 0; iVar4 < -(-iVar1 >> (local_1c[0] & 0xff)); iVar4 = iVar4 + 1) {
    memset((void *)(piVar6[9] * iVar4 + piVar6[1]),0x80,-(-piVar6[0x11] >> (local_20 & 0xff)));
    memset((void *)(piVar6[10] * iVar4 + piVar6[2]),0x80,-(-piVar6[0x11] >> (local_20 & 0xff)));
    iVar1 = piVar6[0x12];
  }
  return 0;
}
