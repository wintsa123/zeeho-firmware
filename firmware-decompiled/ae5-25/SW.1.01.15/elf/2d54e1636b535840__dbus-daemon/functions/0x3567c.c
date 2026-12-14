// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f408、FUN_00031e30、FUN_0002fb48、FUN_0002cf8c、FUN_000351f0，使用字符串 "invalid request, socket fd %d not open "，并访问全局量 LAB_000356ae，根据条件分支处理。
// 名称：FUN_0003567c
// 地址：0x3567c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0003567c(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  byte bVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240 [6];
  int local_228 [129];

  iVar7 = *(int *)(param_1 + 0x1c);
  iVar2 = FUN_0002f408(*(undefined4 *)(param_1 + 4));
  if ((iVar2 == 0) && (*(int *)(param_1 + 0xc) == 0)) {
    bVar8 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x18) < 1) {
      iVar2 = -1;
    }
    else {
      FUN_00031e30(&local_244,local_240);
      iVar9 = FUN_0002fb48(param_1 + 0xc);
      if (iVar9 == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = -1;
        do {
          while( true ) {
            iVar14 = *(int *)(iVar9 + 4);
            puVar12 = *(undefined4 **)(iVar9 + 8);
            uVar15 = *puVar12;
            if (iVar14 != *(int *)(param_1 + 0xc)) break;
            iVar9 = FUN_0002cf8c(uVar15);
            if (iVar9 == 0) goto LAB_000356ae;
            iVar14 = 0;
LAB_0003580e:
            FUN_000351f0(local_244,local_240[0],puVar12,local_228);
            if (iVar2 < 0) {
              iVar2 = local_228[0];
            }
            else if (local_228[0] <= iVar2) {
              iVar2 = local_228[0];
            }
            if ((iVar2 == 0) || (iVar9 = iVar14, iVar14 == 0)) goto LAB_000356ae;
          }
          iVar9 = FUN_0002cf8c(uVar15);
          if (iVar9 != 0) goto LAB_0003580e;
          iVar9 = iVar14;
        } while (iVar14 != 0);
      }
    }
LAB_000356ae:
    if (param_2 == 0) {
      bVar1 = *(byte *)(param_1 + 0x24);
      iVar2 = 0;
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x24);
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar2 = 0;
      }
    }
    if (((int)((uint)bVar1 << 0x1f) < 0) && (iVar9 = FUN_00035628(), iVar9 <= iVar2)) {
      iVar2 = FUN_00035628();
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                      (*(int **)(param_1 + 8),local_228,0x40,iVar2);
    bVar1 = *(byte *)(param_1 + 0x24);
    bVar8 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(param_1 + 0x24) = bVar1 & 0xfe;
      FUN_0002ef0c(*(undefined4 *)(param_1 + 4),local_240);
LAB_0003597c:
      iVar9 = FUN_0002ef20(local_240);
      if (iVar9 != 0) {
        do {
          bVar16 = false;
          uVar15 = FUN_0002efcc(local_240);
          piVar3 = (int *)FUN_0002efa8(local_240);
          iVar9 = FUN_0002fb48();
          do {
            while( true ) {
              if (iVar9 == 0) goto LAB_000359b4;
              uVar11 = *(undefined4 *)(iVar9 + 8);
              iVar14 = FUN_0002e6fc(uVar11);
              if (iVar14 == 0) break;
              FUN_0002e708(uVar11,0);
              iVar9 = *(int *)(iVar9 + 4);
              bVar16 = true;
              if (*piVar3 == iVar9) {
                FUN_000352ec(param_1 + 4,param_1 + 8,piVar3,uVar15);
                goto LAB_000359c8;
              }
            }
            iVar9 = *(int *)(iVar9 + 4);
          } while (iVar9 != *piVar3);
LAB_000359b4:
          if (!bVar16) goto LAB_0003597c;
          FUN_000352ec(param_1 + 4,param_1 + 8,piVar3,uVar15);
LAB_000359c8:
          iVar9 = FUN_0002ef20(local_240);
          if (iVar9 == 0) break;
        } while( true );
      }
      bVar8 = 1;
    }
    iVar9 = *(int *)(param_1 + 0x10);
    if (0 < *(int *)(param_1 + 0x18)) {
      FUN_00031e30(&local_248,&local_244);
      iVar14 = FUN_0002fb48(param_1 + 0xc);
      if (iVar14 != 0) {
        do {
          while( true ) {
            piVar3 = (int *)(iVar14 + 4);
            puVar12 = *(undefined4 **)(iVar14 + 8);
            iVar14 = *piVar3;
            if (*piVar3 == *(int *)(param_1 + 0xc)) {
              iVar14 = 0;
            }
            if ((*(int *)(param_1 + 0x10) != iVar9) || (*(int *)(param_1 + 0x1c) != iVar7))
            goto LAB_00035764;
            iVar5 = FUN_0002cf8c(*puVar12);
            if ((iVar5 == 0) ||
               (iVar5 = FUN_000351f0(local_248,local_244,puVar12,local_240), iVar5 == 0)) break;
            bVar8 = 1;
            puVar12[1] = local_248;
            puVar12[2] = local_244;
            FUN_0002cf84(*puVar12);
            if (iVar14 == 0) goto LAB_000356f0;
          }
        } while (iVar14 != 0);
      }
    }
LAB_000356f0:
    if (0 < iVar2) {
      iVar14 = 0;
      piVar3 = local_228;
      do {
        if ((*(int *)(param_1 + 0x10) != iVar9) || (*(int *)(param_1 + 0x1c) != iVar7)) break;
        uVar10 = piVar3[1];
        if ((uVar10 & 0x10) != 0) {
          iVar2 = local_228[iVar14 * 2];
          FUN_0002f488("invalid request, socket fd %d not open\n",iVar2);
          piVar3 = (int *)FUN_0002f034(*(undefined4 *)(param_1 + 4),iVar2);
          if (piVar3 == (int *)0x0) goto LAB_0003575c;
          iVar7 = FUN_0002fb48();
          goto LAB_0003574c;
        }
        if (((uVar10 != 0) &&
            (piVar4 = (int *)FUN_0002f034(*(undefined4 *)(param_1 + 4),*piVar3),
            piVar4 != (int *)0x0)) && (iVar5 = FUN_0002fb48(), iVar5 != 0)) {
          bVar1 = 0;
          bVar13 = bVar8;
          do {
            while( true ) {
              bVar8 = bVar1;
              uVar15 = *(undefined4 *)(iVar5 + 8);
              iVar5 = *(int *)(iVar5 + 4);
              if (iVar5 != *piVar4) break;
              iVar5 = FUN_0002eb40(uVar15);
              if (iVar5 == 0) goto LAB_00035904;
              iVar5 = 0;
LAB_00035932:
              iVar6 = FUN_0002eb90(uVar15,uVar10);
              if (iVar6 == 0) {
                FUN_0002e708(uVar15,1);
                bVar8 = 1;
                *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
              }
              if ((*(int *)(param_1 + 0x10) != iVar9) || (*(int *)(param_1 + 0x1c) != iVar7)) {
                if (bVar8 == 0) {
                  bVar8 = 1;
                }
                else {
                  FUN_000352ec(param_1 + 4,param_1 + 8,0,local_228[iVar14 * 2]);
                }
                goto LAB_00035764;
              }
              bVar13 = 1;
              bVar1 = bVar8;
              if (iVar5 == 0) goto LAB_00035904;
            }
            iVar6 = FUN_0002eb40(uVar15);
            if (iVar6 != 0) goto LAB_00035932;
            bVar1 = bVar8;
          } while (iVar5 != 0);
LAB_00035904:
          bVar16 = bVar8 != 0;
          bVar8 = bVar13;
          if (bVar16) {
            FUN_000352ec(param_1 + 4,param_1 + 8,piVar4,*piVar3);
          }
        }
        iVar14 = iVar14 + 1;
        piVar3 = piVar3 + 2;
      } while (iVar14 != iVar2);
    }
  }
  goto LAB_00035764;
  while( true ) {
    FUN_0002e754(*(undefined4 *)(iVar7 + 8));
    iVar7 = *(int *)(iVar7 + 4);
    if (iVar7 == *piVar3) break;
LAB_0003574c:
    if (iVar7 == 0) break;
  }
LAB_0003575c:
  FUN_0002f088(*(undefined4 *)(param_1 + 4),iVar2);
LAB_00035764:
  iVar2 = FUN_00035640(param_1);
  if (iVar2 != 0) {
    bVar8 = 1;
  }
  return bVar8;
}
