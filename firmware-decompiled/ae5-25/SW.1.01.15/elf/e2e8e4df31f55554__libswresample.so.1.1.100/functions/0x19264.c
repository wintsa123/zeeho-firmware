// 功能：实现 swr_next_pts：处理相关业务逻辑；调用 NAN、swr_get_delay、VectorShiftRight、FUN_00019ccc、ABS，使用字符串 "Failed to compensate for timestamp delta of %…"，并访问全局量 LAB_0001944c，根据条件分支处理。
// 名称：swr_next_pts
// 地址：0x19264
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined8 swr_next_pts(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  bool bVar12;
  uint in_fpscr;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  undefined8 uVar18;
  double dVar19;
  undefined8 uVar20;
  int local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;

  if (param_4 == -0x80000000 && param_3 == 0) {
    uVar9 = *(uint *)(param_1 + 0x1b20);
    iVar10 = *(int *)(param_1 + 0x1b24);
  }
  else {
    puVar6 = (uint *)(param_1 + 0x1b28);
    uVar9 = *puVar6;
    puVar11 = (uint *)(param_1 + 0x1b20);
    bVar12 = *(int *)(param_1 + 0x1b2c) == -0x80000000;
    if (bVar12 && uVar9 == 0) {
      *puVar6 = param_3;
      *(int *)(param_1 + 0x1b2c) = param_4;
    }
    uVar3 = in_fpscr & 0xfffffff | (uint)(*(float *)(param_1 + 0x1624) < 3.4028235e+38) << 0x1f;
    uVar13 = uVar3 | (uint)NAN(*(float *)(param_1 + 0x1624)) << 0x1c;
    if (bVar12 && uVar9 == 0) {
      *puVar11 = param_3;
      *(int *)(param_1 + 0x1b24) = param_4;
    }
    lVar1 = (longlong)*(int *)(param_1 + 0x28) * (longlong)*(int *)(param_1 + 0x2c);
    uVar4 = (undefined4)lVar1;
    uVar5 = (undefined4)((ulonglong)lVar1 >> 0x20);
    if ((byte)(uVar3 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) {
      uVar20 = swr_get_delay(param_1,param_2,uVar4,uVar5);
      uVar9 = param_3 - (uint)uVar20;
      iVar10 = (param_4 - (int)((ulonglong)uVar20 >> 0x20)) - (uint)(param_3 < (uint)uVar20);
      *puVar11 = uVar9;
      *(int *)(param_1 + 0x1b24) = iVar10;
    }
    else {
      uVar20 = swr_get_delay(param_1,param_2,uVar4,uVar5);
      uVar9 = *puVar11;
      iVar10 = *(int *)(param_1 + 0x1b24);
      uVar3 = param_3 - (uint)uVar20;
      iVar7 = *(int *)(param_1 + 0x28);
      iVar8 = *(int *)(param_1 + 0x2c);
      lVar1 = (longlong)iVar7 * (longlong)*(int *)(param_1 + 0x1b30) +
              CONCAT44((((param_4 - (int)((ulonglong)uVar20 >> 0x20)) -
                        (uint)(param_3 < (uint)uVar20)) - iVar10) - (uint)(uVar3 < uVar9),
                       uVar3 - uVar9);
      uVar18 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
      uVar20 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
      dVar17 = (double)FUN_00019ccc();
      dVar19 = (double)FUN_00019ccc((int)((longlong)iVar7 * (longlong)iVar8),
                                    (int)((ulonglong)((longlong)iVar7 * (longlong)iVar8) >> 0x20));
      dVar17 = dVar17 / dVar19;
      uVar13 = uVar13 & 0xfffffff;
      if ((double)*(float *)(param_1 + 0x1624) < ABS(dVar17)) {
        if ((iVar10 == *(int *)(param_1 + 0x1b2c) && uVar9 == *puVar6) ||
           ((double)*(float *)(param_1 + 0x1628) < ABS(dVar17))) {
          local_50 = (int)lVar1;
          iStack_4c = (int)((ulonglong)lVar1 >> 0x20);
          if (iStack_4c < (int)(uint)(local_50 == 0)) {
            uVar4 = FUN_00019d28(-local_50,-iStack_4c - (uint)(local_50 != 0),(int)uVar20,
                                 (int)((ulonglong)uVar20 >> 0x20));
            iVar10 = swr_drop_output(param_1,uVar4);
          }
          else {
            local_48 = (undefined4)uVar18;
            uStack_44 = (undefined4)((ulonglong)uVar18 >> 0x20);
            uVar4 = FUN_00019d28(local_50,iStack_4c,local_48,uStack_44);
            iVar10 = swr_inject_silence(param_1,uVar4);
          }
          if (-1 < iVar10) {
LAB_0001944c:
            return *(undefined8 *)puVar11;
          }
          av_log(param_1,0x10,"Failed to compensate for timestamp delta of %f\n");
          uVar9 = *puVar11;
          iVar10 = *(int *)(param_1 + 0x1b24);
        }
        else if (*(float *)(param_1 + 0x162c) != 0.0) {
          fVar14 = *(float *)(param_1 + 0x1630);
          if (fVar14 != 0.0) {
            fVar16 = (float)VectorSignedToFloat(iVar8,(byte)(uVar13 >> 0x16) & 3);
            if (fVar14 < 0.0) {
              iVar7 = -iVar7;
            }
            if (fVar14 < 0.0) {
              fVar15 = (float)VectorSignedToFloat(iVar7,(byte)(uVar13 >> 0x16) & 3);
              fVar14 = fVar14 / fVar15;
            }
            fVar15 = (float)dVar17;
            iVar10 = (int)(fVar16 * *(float *)(param_1 + 0x162c));
            fVar16 = -fVar14;
            if (-fVar14 <= fVar15) {
              uVar13 = uVar13 | (uint)(fVar15 < fVar14) << 0x1f | (uint)(fVar15 == fVar14) << 0x1e;
              bVar2 = (byte)(uVar13 >> 0x18);
              if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != (NAN(fVar15) || NAN(fVar14))) {
                fVar16 = fVar15;
              }
              else {
                fVar16 = fVar14;
              }
            }
            fVar14 = (float)VectorSignedToFloat(iVar10,(byte)(uVar13 >> 0x16) & 3);
            av_log(param_1,0x28,"compensating audio timestamp drift:%f compensation:%d in:%d\n",
                   param_1 + 0x1620,dVar17,(int)(fVar14 * fVar16),iVar10);
            swr_set_compensation(param_1,(int)(fVar14 * fVar16),iVar10);
            goto LAB_0001944c;
          }
        }
      }
    }
  }
  return CONCAT44(iVar10,uVar9);
}
