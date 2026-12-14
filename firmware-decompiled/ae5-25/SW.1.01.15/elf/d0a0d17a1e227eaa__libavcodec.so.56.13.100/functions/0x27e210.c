// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_0027a874、av_image_check_size、FUN_0027ad08、FUN_0027e030，操作全局量 LAB_0027e2b8、LAB_0027e2a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0027e210
// 地址：0x27e210
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0027e210(void *param_1)

{
  void *__dest;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;

  if (*(int *)((int)param_1 + 0x2b0) == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x3b0);
    if (iVar2 < 2) {
      av_freep((int)param_1 + 0x778);
      av_freep((int)param_1 + 0xf90);
      *(undefined4 *)((int)param_1 + 0x780) = 0;
      *(undefined4 *)((int)param_1 + 0x784) = 0;
      *(undefined4 *)((int)param_1 + 0x77c) = 0;
      *(undefined4 *)((int)param_1 + 4000) = 0;
      av_freep((int)param_1 + 0x1370);
      av_freep((int)param_1 + 0xfa8);
      av_freep((int)param_1 + 0xfac);
      av_freep((int)param_1 + 0x17e8);
      av_freep((int)param_1 + 0x754);
      *(undefined4 *)((int)param_1 + 0x17e4) = 0;
    }
    else {
      iVar4 = 0;
      piVar5 = (int *)((int)param_1 + 0x32c);
      do {
        while( true ) {
          piVar5 = piVar5 + 1;
          iVar3 = *piVar5;
          if (iVar3 == 0) break;
          av_freep(iVar3 + 0x778);
          av_freep(iVar3 + 0xf90);
          *(undefined4 *)(iVar3 + 0x780) = 0;
          iVar4 = iVar4 + 1;
          *(undefined4 *)(iVar3 + 0x784) = 0;
          *(undefined4 *)(iVar3 + 0x77c) = 0;
          *(undefined4 *)(iVar3 + 4000) = 0;
          av_freep(iVar3 + 0x1370);
          av_freep(iVar3 + 0xfa8);
          av_freep(iVar3 + 0xfac);
          av_freep(iVar3 + 0x17e8);
          av_freep(iVar3 + 0x754);
          iVar2 = *(int *)((int)param_1 + 0x3b0);
          *(undefined4 *)(iVar3 + 0x17e4) = 0;
          if (iVar2 <= iVar4) {
            if (iVar2 < 2) goto LAB_0027e2b8;
            goto LAB_0027e2a0;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
LAB_0027e2a0:
      iVar4 = (int)param_1 + 0x334;
      iVar2 = 1;
      do {
        iVar2 = iVar2 + 1;
        av_freep(iVar4);
        iVar4 = iVar4 + 4;
      } while (iVar2 < *(int *)((int)param_1 + 0x3b0));
    }
LAB_0027e2b8:
    FUN_0027a874(param_1);
    iVar4 = *(int *)((int)param_1 + 0x2e8);
    iVar2 = iVar4 + 0x1e60;
    if (iVar4 != 0) {
      do {
        *(undefined4 *)(iVar4 + 0x8c) = 1;
        iVar4 = iVar4 + 0xd8;
      } while (iVar2 != iVar4);
    }
    *(undefined4 *)((int)param_1 + 0x720) = 0;
    *(undefined4 *)((int)param_1 + 0x71c) = 0;
    *(undefined4 *)((int)param_1 + 0x718) = 0;
    if ((*(int *)((int)param_1 + 0x280) == 2) && (*(int *)((int)param_1 + 0x1724) == 0)) {
      iVar4 = *(int *)((int)param_1 + 0x25c);
      iVar2 = iVar4 + 0x3e;
      if (-1 < iVar4 + 0x1f) {
        iVar2 = iVar4 + 0x1f;
      }
      iVar2 = (iVar2 >> 5) << 1;
    }
    else {
      iVar4 = *(int *)((int)param_1 + 0x25c);
      iVar2 = iVar4 + 0x1e;
      if (-1 < iVar4 + 0xf) {
        iVar2 = iVar4 + 0xf;
      }
      iVar2 = iVar2 >> 4;
    }
    *(int *)((int)param_1 + 0x2c8) = iVar2;
    if ((((*(int *)((int)param_1 + 600) != 0) || (iVar4 != 0)) &&
        (uVar9 = av_image_check_size(*(int *)((int)param_1 + 600),iVar4,0,
                                     *(undefined4 *)((int)param_1 + 0x254)), (int)uVar9 < 0)) ||
       (uVar9 = FUN_0027ad08(param_1), (int)uVar9 != 0)) {
LAB_0027e3b2:
      FUN_0027e030(param_1,(int)((ulonglong)uVar9 >> 0x20));
      return (int)uVar9;
    }
    *(void **)((int)param_1 + 0x330) = param_1;
    uVar1 = 0;
    if ((*(int *)((int)param_1 + 600) != 0) && (uVar1 = 0, *(int *)((int)param_1 + 0x25c) != 0)) {
      iVar2 = *(int *)((int)param_1 + 0x3b0);
      if (iVar2 < 2) {
        uVar9 = FUN_0027aabc(param_1);
        if ((int)uVar9 < 0) goto LAB_0027e3b2;
        *(undefined4 *)((int)param_1 + 0x328) = 0;
        *(undefined4 *)((int)param_1 + 0x32c) = *(undefined4 *)((int)param_1 + 0x2c8);
      }
      else {
        piVar6 = (int *)((int)param_1 + 0x32c);
        piVar5 = (int *)((int)param_1 + 0x330);
        do {
          __dest = (void *)av_malloc(0x19b0);
          piVar5 = piVar5 + 1;
          *piVar5 = (int)__dest;
          memcpy(__dest,param_1,0x19b0);
        } while (piVar6 + iVar2 != piVar5);
        iVar4 = 0;
        do {
          piVar6 = piVar6 + 1;
          iVar3 = FUN_0027aabc(*piVar6);
          uVar9 = CONCAT44(iVar2,iVar3);
          if (iVar3 < 0) goto LAB_0027e3b2;
          iVar3 = *(int *)((int)param_1 + 0x2c8);
          iVar7 = *piVar6;
          iVar8 = iVar4 * iVar3;
          iVar4 = iVar4 + 1;
          uVar1 = FUN_003e7d00(iVar8 + (iVar2 >> 1));
          *(undefined4 *)(iVar7 + 0x328) = uVar1;
          uVar1 = FUN_003e7d00(iVar3 + iVar8 + (iVar2 >> 1),iVar2);
          *(undefined4 *)(iVar7 + 0x32c) = uVar1;
        } while (iVar4 != iVar2);
      }
      uVar1 = 0;
      *(int *)((int)param_1 + 0x3b0) = iVar2;
    }
  }
  return uVar1;
}
