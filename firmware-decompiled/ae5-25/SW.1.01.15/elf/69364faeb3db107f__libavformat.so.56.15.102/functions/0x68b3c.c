// 功能：内部函数：中止执行流程或报告断言失败；调用 av_mallocz、memcpy、av_log、abort、av_dup_packet，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00068d0e，根据条件分支处理。
// 名称：FUN_00068b3c
// 地址：0x68b3c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00068b3c(int param_1,undefined4 *param_2,code *param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;

  iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + param_2[8] * 4);
  if (*(int *)(param_1 + 0x4bc) == 0) {
    bVar13 = *(int *)(param_1 + 0x4b8) != 0;
  }
  else {
    bVar13 = true;
  }
  __dest = (void *)av_mallocz(0x58);
  if (__dest == (void *)0x0) {
    return -0xc;
  }
  memcpy(__dest,param_2,0x50);
  param_2[0xd] = 0;
  *param_2 = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  if ((int)(param_2[9] << 0x12) < 0) {
    if (param_2[7] != -0x55555374) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "pkt->size == ((-0x7fffffff - 1) / 3 * 2 + (int)sizeof(AVFrame))","libavformat/mux.c",
             0x2ae);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    iVar9 = av_dup_packet(__dest);
    if (iVar9 < 0) {
      av_free(__dest);
      return iVar9;
    }
  }
  piVar7 = (int *)(param_1 + 0x4f4);
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2[8] * 4);
  if (*(int *)(iVar9 + 0xfc) != 0) {
    piVar7 = (int *)(*(int *)(iVar8 + 0xfc) + 0x50);
  }
  if (bVar13) {
    lVar15 = av_rescale_q_rnd(*(int *)(param_1 + 0x4b8),*(int *)(param_1 + 0x4b8) >> 0x1f,1,1000000,
                              *(undefined4 *)(iVar8 + 0x28),*(undefined4 *)(iVar8 + 0x2c),3);
    uVar2 = (uint)((ulonglong)lVar15 >> 0x20);
    uVar1 = (uint)lVar15;
    uVar5 = param_2[0xc];
    uVar4 = *(uint *)(param_1 + 0x4bc);
    uVar3 = param_2[7];
    uVar10 = *(uint *)(iVar8 + 0x1b0) + uVar3;
    iVar12 = *(int *)(iVar8 + 0x1b4) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 0x1b0),uVar3);
    *(uint *)(iVar8 + 0x1b0) = uVar10;
    *(int *)(iVar8 + 0x1b4) = iVar12;
    uVar3 = *(uint *)(iVar8 + 0x1b8) + uVar5;
    uVar5 = *(int *)(iVar8 + 0x1bc) +
            ((int)uVar5 >> 0x1f) + (uint)CARRY4(*(uint *)(iVar8 + 0x1b8),uVar5);
    *(uint *)(iVar8 + 0x1b8) = uVar3;
    *(uint *)(iVar8 + 0x1bc) = uVar5;
    if ((uVar4 == 0) ||
       (iVar6 = (int)uVar4 >> 0x1f,
       (int)((iVar6 - iVar12) - (uint)(uVar4 < uVar10)) < 0 ==
       (SBORROW4(iVar6,iVar12) != SBORROW4(iVar6 - iVar12,(uint)(uVar4 < uVar10))))) {
      if (lVar15 != 0) {
        bVar14 = uVar5 <= uVar2;
        if (uVar2 == uVar5) {
          bVar14 = uVar3 <= uVar1;
        }
        if (!bVar14) {
          uVar4 = *(uint *)((int)__dest + 0x24);
          *(undefined8 *)(iVar8 + 0x1b0) = 0;
          *(uint *)((int)__dest + 0x24) = uVar4 | 0x1000;
          goto LAB_00068d0e;
        }
      }
    }
    else {
      uVar4 = *(uint *)((int)__dest + 0x24);
      *(undefined8 *)(iVar8 + 0x1b0) = 0;
      *(uint *)((int)__dest + 0x24) = uVar4 | 0x1000;
      if (lVar15 != 0) {
        bVar14 = uVar5 <= uVar2;
        if (uVar2 == uVar5) {
          bVar14 = uVar3 <= uVar1;
        }
        if (!bVar14) {
LAB_00068d0e:
          uVar11 = param_2[4];
          iVar12 = param_2[5];
          uVar10 = (uint)(*(int *)(*(int *)(iVar8 + 8) + 8) == 0);
          uVar4 = uVar10 * uVar2;
          uVar10 = uVar10 * uVar1 >> 1 | uVar4 * -0x80000000;
          uVar4 = uVar4 >> 1;
          lVar16 = av_rescale(uVar11 + uVar10,iVar12 + uVar4 + CARRY4(uVar11,uVar10),1,0,lVar15);
          lVar15 = lVar16 * lVar15 - CONCAT44(uVar4,uVar10);
          uVar10 = (uint)lVar15;
          uVar4 = uVar11 - uVar10;
          iVar12 = (iVar12 - (int)((ulonglong)lVar15 >> 0x20)) - (uint)(uVar11 < uVar10);
          uVar10 = iVar12 >> 0x1f & 7;
          iVar12 = iVar12 + (uint)CARRY4(uVar4,uVar10);
          uVar4 = uVar4 + uVar10 >> 3 | iVar12 * 0x20000000;
          *(uint *)(iVar8 + 0x1b8) = (uVar3 - uVar1) + uVar4;
          *(uint *)(iVar8 + 0x1bc) =
               ((uVar5 - uVar2) - (uint)(uVar3 < uVar1)) +
               (iVar12 >> 3) + (uint)CARRY4(uVar3 - uVar1,uVar4);
          goto LAB_00068cb6;
        }
      }
      *(undefined8 *)(iVar8 + 0x1b8) = 0;
    }
LAB_00068cb6:
    iVar8 = *piVar7;
    if (iVar8 != 0) {
      if (-1 < *(int *)((int)__dest + 0x24) << 0x13) goto LAB_00068c0e;
      iVar8 = (*param_3)(param_1,*(undefined4 *)(param_1 + 0x4f8),param_2);
      goto joined_r0x00068cce;
    }
  }
  else if (*piVar7 != 0) {
    iVar8 = (*param_3)(param_1,*(undefined4 *)(param_1 + 0x4f8),param_2);
joined_r0x00068cce:
    if (iVar8 == 0) {
      piVar7 = (int *)(*(int *)(param_1 + 0x4f8) + 0x50);
      iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2[8] * 4);
      *(void **)(param_1 + 0x4f8) = __dest;
      iVar8 = *piVar7;
      goto LAB_00068c0e;
    }
    iVar8 = *piVar7;
    if (iVar8 != 0) {
      if (bVar13) {
        do {
          if (*(int *)(iVar8 + 0x24) << 0x13 < 0) {
            iVar8 = (*param_3)(param_1,iVar8,param_2);
            if (iVar8 != 0) goto LAB_00068e12;
            iVar8 = *piVar7;
          }
          piVar7 = (int *)(iVar8 + 0x50);
          iVar8 = *(int *)(iVar8 + 0x50);
        } while (iVar8 != 0);
      }
      else {
        do {
          iVar8 = (*param_3)(param_1,iVar8,param_2);
          if (iVar8 != 0) goto LAB_00068e12;
          iVar8 = *piVar7;
          piVar7 = (int *)(iVar8 + 0x50);
          iVar8 = *(int *)(iVar8 + 0x50);
        } while (iVar8 != 0);
      }
    }
    goto LAB_00068c00;
  }
LAB_00068c08:
  *(void **)(param_1 + 0x4f8) = __dest;
  iVar8 = *piVar7;
LAB_00068c0e:
  *(int *)((int)__dest + 0x50) = iVar8;
  *piVar7 = (int)__dest;
  *(void **)(iVar9 + 0xfc) = __dest;
  return 0;
LAB_00068e12:
  iVar8 = *piVar7;
  if (iVar8 != 0) {
    iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2[8] * 4);
    goto LAB_00068c0e;
  }
LAB_00068c00:
  iVar9 = *(int *)(*(int *)(param_1 + 0x1c) + param_2[8] * 4);
  goto LAB_00068c08;
}
