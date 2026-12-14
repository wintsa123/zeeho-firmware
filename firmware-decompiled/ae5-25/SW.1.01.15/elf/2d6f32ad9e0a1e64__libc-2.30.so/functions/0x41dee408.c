// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、SBORROW4、memcpy，操作全局量 LAB_41dee462、LAB_41dee490，根据条件分支处理，包含循环遍历。
// 名称：FUN_41dee408
// 地址：0x41dee408
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dee408(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *__dest;
  bool bVar13;

  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_3 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  iVar4 = param_1[1];
  if (*param_1 < iVar2 + iVar1 + iVar4) {
    iVar3 = *param_1 + iVar2 + iVar1;
    __dest = realloc((void *)param_1[2],iVar3 * 4);
    if (__dest == (void *)0x0) {
      return 0xc;
    }
    iVar2 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(param_3 + 4);
    iVar4 = param_1[1];
    param_1[2] = (int)__dest;
    *param_1 = iVar3;
  }
  else {
    __dest = (void *)param_1[2];
  }
  iVar11 = *(int *)(param_2 + 8);
  iVar10 = iVar2 + -1;
  iVar3 = *(int *)(param_3 + 8);
  iVar12 = iVar1 + -1;
  iVar5 = iVar4 + -1;
  iVar7 = *(int *)(iVar11 + iVar10 * 4);
  iVar1 = iVar2 + iVar4 + iVar1;
  iVar2 = *(int *)(iVar3 + iVar12 * 4);
  do {
    bVar13 = SBORROW4(iVar7,iVar2);
    iVar4 = iVar7 - iVar2;
    if (iVar7 == iVar2) goto LAB_41dee462;
    while (iVar4 < 0 != bVar13) {
      iVar12 = iVar12 + -1;
      if (iVar12 < 0) goto LAB_41dee490;
      while( true ) {
        iVar2 = *(int *)(iVar3 + iVar12 * 4);
        bVar13 = SBORROW4(iVar7,iVar2);
        iVar4 = iVar7 - iVar2;
        if (iVar7 != iVar2) break;
LAB_41dee462:
        if (-1 < iVar5) {
          piVar9 = (int *)((int)__dest + iVar5 * 4);
          do {
            if (*piVar9 <= iVar7) {
              if (*piVar9 == iVar7) goto LAB_41dee480;
              break;
            }
            bVar13 = iVar5 != 0;
            iVar5 = iVar5 + -1;
            piVar9 = piVar9 + -1;
          } while (bVar13);
        }
        iVar1 = iVar1 + -1;
        *(int *)((int)__dest + iVar1 * 4) = iVar7;
LAB_41dee480:
        iVar10 = iVar10 + -1;
        if ((iVar10 < 0) || (iVar12 = iVar12 + -1, iVar12 < 0)) goto LAB_41dee490;
        iVar7 = *(int *)(iVar11 + iVar10 * 4);
      }
    }
    iVar10 = iVar10 + -1;
    if (iVar10 < 0) {
LAB_41dee490:
      uVar6 = param_1[1];
      iVar4 = *(int *)(param_2 + 4) + uVar6 + *(int *)(param_3 + 4);
      uVar8 = -uVar6 >> 0x1f;
      iVar2 = iVar4 - iVar1;
      iVar4 = iVar4 + -1;
      if (iVar2 < 1) {
        uVar8 = 0;
      }
      param_1[1] = uVar6 + iVar2;
      do {
        uVar6 = uVar6 - 1;
        if (uVar8 == 0) {
          __n = iVar2 << 2;
LAB_41dee4be:
          memcpy(__dest,(void *)((int)__dest + iVar1 * 4),__n);
          return 0;
        }
        while( true ) {
          iVar5 = *(int *)((int)__dest + iVar4 * 4);
          iVar7 = uVar6 + iVar2;
          iVar3 = *(int *)((int)__dest + uVar6 * 4);
          if (iVar5 <= iVar3) break;
          iVar2 = iVar2 + -1;
          iVar4 = iVar4 + -1;
          *(int *)((int)__dest + iVar7 * 4) = iVar5;
          if (iVar2 == 0) {
            __n = 0;
            goto LAB_41dee4be;
          }
        }
        *(int *)((int)__dest + iVar7 * 4) = iVar3;
        uVar8 = uVar6;
      } while( true );
    }
    iVar7 = *(int *)(iVar11 + iVar10 * 4);
  } while( true );
}
