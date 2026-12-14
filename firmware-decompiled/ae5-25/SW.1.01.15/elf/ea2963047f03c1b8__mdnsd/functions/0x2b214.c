// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011bfc、FUN_0003cd9c、FUN_00011c0e、failed、malloc，使用字符串 "tcpCallback: %d backpointer %p incorrect tcpI…"，并访问全局量 LAB_0002b23c，根据条件分支处理。
// 名称：FUN_0002b214
// 地址：0x2b214
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002b214(uint *param_1,int *param_2,int param_3,int param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  void *pvVar3;
  char *pcVar4;
  undefined2 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  undefined4 in_stack_ffffff98;
  undefined2 uVar18;
  undefined4 in_stack_ffffffa0;
  undefined2 uVar19;
  char local_3d;
  int local_3c;
  int local_38;
  int local_34;
  int iStack_30;
  int local_2c;

  uVar18 = (undefined2)((uint)in_stack_ffffff98 >> 0x10);
  uVar19 = (undefined2)((uint)in_stack_ffffffa0 >> 0x10);
  local_3d = '\0';
  iVar11 = param_2[0x8c1];
  iVar13 = *param_2;
  if (iVar11 == 0) {
    iVar7 = param_2[0x8c2];
    if (iVar7 != 0) {
      piVar6 = *(int **)(iVar7 + 0x104);
      puVar14 = (undefined4 *)(iVar7 + 0x104);
      goto LAB_0002b23c;
    }
    puVar14 = (undefined4 *)0x0;
    if (param_4 == 0) goto LAB_0002b268;
  }
  else {
    piVar6 = *(int **)(iVar11 + 0x10c);
    puVar14 = (undefined4 *)(iVar11 + 0x10c);
LAB_0002b23c:
    if (piVar6 != param_2) {
      uVar2 = FUN_00011bfc(param_2[1]);
      iVar7 = param_2[0x8c2];
      piVar6 = param_2;
      FUN_0003cd9c(0,"tcpCallback: %d backpointer %p incorrect tcpInfo %p question %p rr %p",uVar2,
                   *puVar14,param_2,iVar11,iVar7);
      uVar18 = (undefined2)((uint)piVar6 >> 0x10);
      uVar19 = (undefined2)((uint)iVar7 >> 0x10);
    }
    if (param_4 == 0) {
LAB_0002b268:
      if (param_3 == 0) {
        uVar16 = param_2[0x8cb];
        if (uVar16 < 2) {
          iVar7 = FUN_00011c0e(param_1,(int)param_2 + uVar16 + 9000,2 - uVar16,&local_3d);
          if (iVar7 < 0) {
            pcVar4 = "ERROR: tcpCallback - attempt to read message length failed (%d)";
          }
          else {
            if (local_3d == '\0') {
              iVar8 = param_2[0x8cb];
              param_2[0x8cb] = iVar7 + iVar8;
              if ((uint)(iVar7 + iVar8) < 2) {
                return;
              }
              uVar1 = CONCAT11((char)param_2[0x8ca],*(undefined1 *)((int)param_2 + 0x2329));
              *(ushort *)(param_2 + 0x8ca) = uVar1;
              if (uVar1 < 0xc) {
                FUN_0003cd9c(0,"ERROR: tcpCallback - length too short (%d bytes)");
                goto LAB_0002b3c0;
              }
              pvVar3 = malloc((uint)uVar1);
              param_2[0x8c9] = (int)pvVar3;
              if (pvVar3 != (void *)0x0) goto LAB_0002b5ee;
              FUN_0003cd9c(0,"ERROR: tcpCallback - malloc failed");
              param_4 = -0x10003;
              goto LAB_0002b54a;
            }
            if (param_2[0x8cc] != 0) {
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = 0;
              }
              goto LAB_0002b4bc;
            }
            iVar7 = param_2[0x8cb];
            pcVar4 = "ERROR: socket closed prematurely tcpInfo->nread = %d";
          }
        }
        else {
LAB_0002b5ee:
          iVar7 = FUN_00011c0e(param_1,param_2[0x8cb] + -2 + param_2[0x8c9],
                               ((uint)*(ushort *)(param_2 + 0x8ca) - param_2[0x8cb]) + 2,&local_3d);
          if (iVar7 < 0) {
            if (uVar16 < 2) {
              return;
            }
            pcVar4 = "ERROR: tcpCallback - read returned %d";
          }
          else {
            if (local_3d == '\0') {
              iVar8 = param_2[0x8cb];
              param_2[0x8cb] = iVar7 + iVar8;
              uVar16 = (iVar7 + iVar8) - 2;
              if (uVar16 != *(ushort *)(param_2 + 0x8ca)) {
                return;
              }
              pvVar3 = (void *)param_2[0x8c9];
              local_3c = param_2[0x8c3];
              local_38 = param_2[0x8c4];
              local_34 = param_2[0x8c5];
              iStack_30 = param_2[0x8c6];
              local_2c = param_2[0x8c7];
              iVar7 = param_2[0x8c8];
              param_2[0x8cc] = param_2[0x8cc] + 1;
              param_2[0x8c9] = 0;
              param_2[0x8cb] = 0;
              *(undefined2 *)(param_2 + 0x8ca) = 0;
              uVar5 = 0;
              uVar12 = *param_1;
              if (iVar11 == 0) {
                if (puVar14 == (undefined4 *)0x0) goto LAB_0002b6e4;
              }
              else {
                if (*(int *)(iVar11 + 0x10c) != 0) {
                  uVar5 = *(undefined2 *)(*(int *)(iVar11 + 0x10c) + 0x2322);
                  *(undefined2 *)(iVar11 + 0x110) = uVar5;
                }
                if ((puVar14 == (undefined4 *)0x0) ||
                   ((*(char *)(iVar11 + 0x274) != '\0' && (*(char *)(iVar13 + 0x279) == '\0'))))
                goto LAB_0002b6e4;
              }
              *puVar14 = 0;
              FUN_0002b1f4(param_2);
LAB_0002b6e4:
              FUN_00021238(iVar13,pvVar3,(int)pvVar3 + uVar16,&local_3c,
                           CONCAT22(uVar18,(short)iVar7),uVar12 & 1,CONCAT22(uVar19,uVar5),0);
              free(pvVar3);
              return;
            }
            if (param_2[0x8cc] != 0) {
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = 0;
              }
              goto LAB_0002b4bc;
            }
            iVar7 = param_2[0x8cb];
            pcVar4 = "ERROR: socket closed prematurely tcpInfo->nread = %d";
          }
        }
        FUN_0003cd9c(0,pcVar4,iVar7);
        param_4 = -0x100fc;
      }
      else {
        piVar6 = param_2 + 0x8c0;
        iVar8 = param_2[0x8c2];
        iVar7 = *piVar6;
        if ((iVar8 != 0) && (*(int *)(iVar8 + 0x20) != iVar8 + 0x178)) {
          FUN_0003cd9c(0,
                       "tcpCallback: ERROR: tcpInfo->rr->resrec.name %p != &tcpInfo->rr->namestorage %p"
                      );
        }
        iVar8 = param_2[0x8c2];
        uVar2 = 0;
        if (iVar8 != 0) {
          if (*(int *)(iVar8 + 0x20) != iVar8 + 0x178) {
            return;
          }
          uVar2 = FUN_0002a3a8(iVar13);
        }
        piVar15 = param_2 + 2;
        if (iVar11 == 0) {
          iVar7 = (int)piVar15 + iVar7;
        }
        else if (*(char *)(iVar11 + 0x274) == '\0') {
LAB_0002b3d0:
          if (((*(char *)(iVar11 + 0x280) == '\0') && (*(char *)(iVar11 + 0xcc) == '\0')) &&
             ((*(char *)(iVar11 + 0x281) == '\0' || (*(char *)(iVar11 + 0x282) == '\0')))) {
            puVar9 = &DAT_0004dea0;
          }
          else {
            puVar9 = &DAT_0004de9e;
          }
          FUN_000321ce(piVar15,*(undefined2 *)(iVar11 + 0x16e),*puVar9);
          iVar7 = FUN_00032344(piVar15,param_2 + 5,piVar6,iVar11 + 0x170,
                               *(undefined2 *)(iVar11 + 0x270),*(undefined2 *)(iVar11 + 0x272));
          if ((((*(char *)(iVar11 + 0x280) != '\0') || (*(char *)(iVar11 + 0xcc) != '\0')) ||
              ((*(char *)(iVar11 + 0x281) != '\0' && (*(char *)(iVar11 + 0x282) != '\0')))) &&
             ((*(int *)(iVar11 + 0xdc) != 0 && (*(char *)(*(int *)(iVar11 + 0xdc) + 0x134) == '\0'))
             )) {
            if (*(char *)(iVar11 + 0x281) == '\0') {
              iVar7 = FUN_00033ec0(piVar15,iVar7,piVar6);
            }
            else {
              iVar7 = FUN_00011e56(iVar11,piVar15,piVar15,iVar7,piVar6);
            }
          }
          uVar2 = *(undefined4 *)(iVar11 + 0x38);
        }
        else if (*(int *)(iVar11 + 0x114) == 3) {
          iVar7 = *piVar6 + (int)piVar15;
        }
        else {
          if (((*(int *)(iVar11 + 0x114) == 4) || (*(short *)(iVar13 + 0x29cc) == 0)) ||
             (*(short *)(iVar11 + 0x108) == 0)) goto LAB_0002b3d0;
          local_3c = 0x10001;
          uVar2 = FUN_00029bf8(iVar13,param_2 + 0x8c3);
          local_38 = CONCAT22(local_38._2_2_,(short)uVar2);
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"tcpCallback: eventPort %d",uVar2);
          }
          local_34 = 0;
          iStack_30 = 0;
          local_2c = 0x1c20;
          FUN_000321ce(piVar15,*(undefined2 *)(iVar11 + 0x16e),1);
          iVar7 = FUN_00028c9c(piVar15,param_2 + 5,iVar11,&local_3c);
          if (iVar7 == 0) {
            FUN_0003cd9c(0,"ERROR: tcpCallback - putLLQ");
            goto LAB_0002b3c0;
          }
          uVar2 = *(undefined4 *)(iVar11 + 0x38);
          *(undefined2 *)(iVar11 + 0x120) = 0;
        }
        iVar7 = FUN_00035130(iVar13,piVar15,iVar7,0,0,param_2 + 0x8c3,(short)param_2[0x8c8],param_1,
                             uVar2,0);
        if (iVar7 == 0) {
          if (iVar11 == 0) {
            return;
          }
          FUN_00033258(iVar13,"tcpCallback");
          *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)(iVar13 + 0x234);
          if (*(int *)(iVar11 + 0x10) < DAT_0006414c * 0x100) {
            *(int *)(iVar11 + 0x10) = DAT_0006414c << 8;
          }
          FUN_0001584c(iVar13,iVar11);
          FUN_0003330c(iVar13,"tcpCallback");
          return;
        }
LAB_0002b3c0:
        param_4 = -0x10001;
      }
LAB_0002b54a:
      if (puVar14 == (undefined4 *)0x0) goto LAB_0002b556;
    }
    *puVar14 = 0;
  }
LAB_0002b556:
  FUN_00033258(iVar13,"tcpCallback");
  iVar7 = DAT_0006414c;
  if (iVar11 != 0) {
    iVar8 = *(int *)(iVar13 + 0x234);
    if (*(int *)(iVar11 + 0x10) == 0) {
      *(int *)(iVar11 + 0xc) = iVar8;
      if (*(char *)(iVar11 + 0x274) == '\0') {
        *(int *)(iVar11 + 0x10) = iVar7 * 0xe10;
        uVar2 = FUN_00033476(*(undefined2 *)(iVar11 + 0x270));
        FUN_0003cd9c(0,"tcpCallback: stream connection for %##s (%s) failed, retrying in %d ms",
                     iVar11 + 0x170,uVar2,*(undefined4 *)(iVar11 + 0x10));
      }
      else {
        *(int *)(iVar11 + 0x10) = (iVar7 + 2) / 3;
        iVar8 = (int)*(short *)(iVar11 + 0x120);
        while( true ) {
          if (iVar8 == -1) break;
          *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) * 3;
          iVar8 = iVar8 + -1;
        }
        if (iVar7 * 900 < *(int *)(iVar11 + 0x10)) {
          *(int *)(iVar11 + 0x10) = iVar7 * 900;
        }
        else {
          *(short *)(iVar11 + 0x120) = *(short *)(iVar11 + 0x120) + 1;
        }
        uVar2 = FUN_00033476(*(undefined2 *)(iVar11 + 0x270));
        FUN_0003cd9c(0,
                     "tcpCallback: stream connection for LLQ %##s (%s) failed %d times, retrying in %d ms"
                     ,iVar11 + 0x170,uVar2,(int)*(short *)(iVar11 + 0x120),
                     *(undefined4 *)(iVar11 + 0x10));
      }
      FUN_0001584c(iVar13,iVar11);
LAB_0002b5da:
      if (*(char *)(iVar11 + 0x274) == '\0') goto LAB_0002b5e4;
    }
    else {
      iVar7 = (*(int *)(iVar11 + 0x10) + *(int *)(iVar11 + 0xc)) - iVar8;
      if (*(char *)(iVar11 + 0x274) == '\0') {
        iVar10 = DAT_0006414c * 0xe10;
        if (iVar7 <= iVar10) goto LAB_0002b5e4;
LAB_0002b77a:
        *(int *)(iVar11 + 0xc) = iVar8;
        *(int *)(iVar11 + 0x10) = iVar10;
        FUN_0001584c(iVar13,iVar11);
        uVar2 = FUN_00033476(*(undefined2 *)(iVar11 + 0x270));
        FUN_0003cd9c(0,"tcpCallback: stream connection for %##s (%s) failed, retrying in %d ms",
                     iVar11 + 0x170,uVar2,*(undefined4 *)(iVar11 + 0x10));
        goto LAB_0002b5da;
      }
      iVar10 = DAT_0006414c * 900;
      if (iVar10 < iVar7) goto LAB_0002b77a;
    }
    if (*(int *)(iVar11 + 0x114) == 2) {
      bVar17 = param_4 == -0x100fc;
      *(undefined4 *)(iVar11 + 0x114) = 1;
    }
    else {
      if (param_4 == -0x100fc) goto LAB_0002b5e4;
      bVar17 = *(int *)(iVar11 + 0x114) == 4;
    }
    if (!bVar17) {
      FUN_00028b10(iVar13,iVar11);
    }
  }
LAB_0002b5e4:
  FUN_0003330c(iVar13,"tcpCallback");
LAB_0002b4bc:
  FUN_0002b1f4(param_2);
  return;
}
