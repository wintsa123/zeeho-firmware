// 功能：QUnifiedTimer：更新 AnimationTimers。
// 名称：updateAnimationTimers
// 地址：0x414d3ca4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUnifiedTimer::updateAnimationTimers(long long) */

void QUnifiedTimer::updateAnimationTimers(longlong param_1)

{
  uint uVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  code *pcVar7;
  undefined4 in_r2;
  int in_r3;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  int iVar11;
  float fVar12;
  longlong lVar13;

  lVar13 = CONCAT44(in_r3,in_r2);
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 0x40) == '\0') {
    if (in_r3 < 0) {
      lVar13 = (**(code **)(**(int **)(iVar4 + 8) + 0x34))
                         (*(int **)(iVar4 + 8),(int)((ulonglong)param_1 >> 0x20));
    }
    if ((*(char *)(iVar4 + 0x42) == '\0') || (*(int *)(iVar4 + 0x1c) != 0)) {
      lVar3 = lVar13 - *(longlong *)(iVar4 + 0x30);
    }
    else {
      lVar3 = (longlong)*(int *)(iVar4 + 0x38);
    }
    if (*(char *)(iVar4 + 0x43) != '\0') {
      fVar12 = *(float *)(iVar4 + 0x48);
      uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < 0.0) << 0x1f | (uint)(fVar12 == 0.0) << 0x1e;
      uVar10 = uVar1 | (uint)NAN(fVar12) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
        lVar3 = 0;
      }
      else {
        fVar5 = (float)__aeabi_l2f((int)lVar3,(int)((ulonglong)lVar3 >> 0x20));
        fVar5 = fVar5 / fVar12;
        uVar1 = uVar10 & 0xfffffff | (uint)(fVar5 < 0.0) << 0x1f;
        if (SUB41(uVar1 >> 0x1f,0) == NAN(fVar5)) {
          iVar11 = (int)(fVar5 + 0.5);
        }
        else {
          fVar12 = (float)VectorSignedToFloat((int)(fVar5 - 1.0),(byte)(uVar1 >> 0x16) & 3);
          iVar11 = (int)((fVar5 - fVar12) + 0.5) + (int)(fVar5 - 1.0);
        }
        lVar3 = (longlong)iVar11;
      }
    }
    iVar9 = (int)((ulonglong)lVar3 >> 0x20);
    iVar11 = (int)lVar3;
    *(longlong *)(iVar4 + 0x30) = lVar13;
    if ((int)(uint)(iVar11 == 0) <= iVar9) {
      *(undefined1 *)(iVar4 + 0x40) = 1;
      if (*(code **)(iVar4 + 0x58) != (code *)0x0) {
        (**(code **)(iVar4 + 0x58))(iVar11,iVar9);
      }
      iVar8 = 0;
      while( true ) {
        *(int *)(iVar4 + 0x3c) = iVar8;
        iVar8 = *(int *)(iVar4 + 0x4c);
        if (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8) <= *(int *)(iVar4 + 0x3c)) break;
        piVar6 = *(int **)(iVar8 + (*(int *)(iVar8 + 8) + *(int *)(iVar4 + 0x3c)) * 4 + 0x10);
        pcVar7 = *(code **)(*piVar6 + 0x30);
        (*pcVar7)(piVar6,pcVar7,iVar11,iVar9);
        iVar8 = *(int *)(iVar4 + 0x3c) + 1;
      }
      *(undefined1 *)(iVar4 + 0x40) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
    }
  }
  return;
}
