// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001be78、FUN_0001efb0、FUN_00023904、FUN_0001c53c、sqlite3_free，使用字符串 "recovered %d pages from %s"，并访问全局量 LAB_00041420，根据条件分支处理。
// 名称：FUN_000413f4
// 地址：0x413f4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000413f4(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  char *__s1;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  char *__s;
  undefined8 local_70;
  char *local_64;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int iStack_34;
  uint local_30;
  int iStack_2c;

  local_44 = 0;
  local_40 = 1;
  iVar5 = *param_1;
  iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x18))((int *)param_1[0x11],&local_38);
  if (iVar1 == 0) {
    pcVar4 = (char *)param_1[0x34];
    iVar1 = FUN_0001be78(param_1[0x11],pcVar4,*(int *)(*param_1 + 8) + 1);
    if (iVar1 == 0) {
      if ((*pcVar4 != '\0') &&
         (iVar1 = (**(code **)(iVar5 + 0x20))(iVar5,pcVar4,0,&local_40), iVar1 != 0)) {
        *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)param_1 + 0xd);
        goto LAB_00041420;
      }
      if (local_40 == 0) {
        pcVar4 = (char *)param_1[0x34];
        *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)param_1 + 0xd);
        iVar1 = FUN_0001be78(param_1[0x11],pcVar4,*(int *)(*param_1 + 8) + 1);
        if (iVar1 != 0) goto LAB_00041420;
        param_2 = 0;
        iVar5 = 0;
LAB_00041610:
        if ((((*(byte *)((int)param_1 + 0x11) - 1 < 3) ||
             (iVar1 = FUN_0001efb0(param_1,0), iVar1 == 0)) &&
            (iVar1 = FUN_00023904(param_1,*pcVar4 != '\0'), iVar1 == 0)) &&
           ((*pcVar4 != '\0' && (iVar1 = 0, local_40 != 0)))) {
          iVar9 = *param_1;
          iVar1 = *(int *)(iVar9 + 4) << 1;
          piVar2 = (int *)FUN_0001c53c(iVar1,iVar1 >> 0x1f);
          if (piVar2 == (int *)0x0) {
            sqlite3_free();
            iVar1 = 7;
          }
          else {
            iVar10 = *(int *)(iVar9 + 4);
            iVar1 = (**(code **)(iVar9 + 0x18))(iVar9,pcVar4,piVar2,0x4001,0);
            if ((iVar1 == 0) &&
               (iVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,&local_30), iVar1 == 0)) {
              uVar6 = *(int *)(iVar9 + 8) + 1;
              local_64 = (char *)FUN_0001c430(local_30 + uVar6 + 1,
                                              iStack_2c +
                                              ((int)uVar6 >> 0x1f) + (uint)CARRY4(local_30,uVar6) +
                                              (uint)(0xfffffffe < local_30 + uVar6));
              uVar7 = local_30;
              if (local_64 == (char *)0x0) {
                iVar1 = 7;
              }
              else {
                iVar1 = (**(code **)(*piVar2 + 8))
                                  (piVar2,local_64,local_30,*(code **)(*piVar2 + 8),0);
                if (iVar1 == 0) {
                  local_64[local_30] = '\0';
                  if ((int)(uint)(local_30 == 0) <= iStack_2c) {
                    __s1 = local_64 + uVar7 + 1;
                    piVar8 = (int *)((int)piVar2 + iVar10);
                    __s = local_64;
                    do {
                      iVar1 = (**(code **)(iVar9 + 0x20))(iVar9,__s,0,&local_3c);
                      if (iVar1 != 0) goto LAB_000417de;
                      if (local_3c != 0) {
                        iVar1 = (**(code **)(iVar9 + 0x18))(iVar9,__s,piVar8,0x801,0);
                        if (iVar1 != 0) goto LAB_000417de;
                        iVar1 = FUN_0001be78(piVar8,__s1,uVar6);
                        if (*piVar8 != 0) {
                          (**(code **)(*piVar8 + 4))(piVar8);
                          *piVar8 = 0;
                        }
                        if (iVar1 != 0) goto LAB_000417de;
                        if (*__s1 != '\0') {
                          iVar10 = strcmp(__s1,pcVar4);
                          iVar1 = 0;
                          if (iVar10 == 0) goto LAB_000417de;
                        }
                      }
                      sVar3 = strlen(__s);
                      __s = __s + (sVar3 & 0x3fffffff) + 1;
                      uVar7 = (int)__s - (int)local_64;
                      iVar1 = (int)uVar7 >> 0x1f;
                    } while ((int)((iVar1 - iStack_2c) - (uint)(uVar7 < local_30)) < 0 !=
                             (SBORROW4(iVar1,iStack_2c) !=
                             SBORROW4(iVar1 - iStack_2c,(uint)(uVar7 < local_30))));
                  }
                  if (*piVar2 != 0) {
                    (**(code **)(*piVar2 + 4))(piVar2);
                    *piVar2 = 0;
                  }
                  iVar1 = (**(code **)(iVar9 + 0x1c))(iVar9,pcVar4,0);
                }
              }
            }
            else {
              local_64 = (char *)0x0;
            }
LAB_000417de:
            sqlite3_free(local_64);
            if (*piVar2 != 0) {
              (**(code **)(*piVar2 + 4))(piVar2);
              *piVar2 = 0;
            }
            sqlite3_free(piVar2);
          }
        }
      }
      else {
        piVar2 = param_1 + 0x14;
        piVar2[0] = 0;
        piVar2[1] = 0;
        iVar5 = 0;
        uVar7 = param_2;
LAB_00041478:
        iVar1 = FUN_00023740(param_1,param_2,local_38,iStack_34,&local_48,&local_44);
        if (iVar1 == 0) {
          if (local_48 != 0xffffffff) {
            local_70 = VectorShiftRight(CONCAT44(param_1[0x27],param_1[0x27]),0x20);
            if (!(param_2 != 0 || local_48 != 0)) goto LAB_0004152e;
LAB_000414aa:
            uVar6 = param_1[0x14];
            iVar1 = param_1[0x15];
LAB_000414ae:
            if (iVar1 == local_70._4_4_ && uVar6 == (uint)local_70) goto LAB_00041552;
            goto LAB_000414ba;
          }
          uVar6 = param_1[0x27];
          local_70 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
          local_48 = FUN_0007dbd8(local_38 - uVar6,iStack_34 - (uint)(local_38 < uVar6),
                                  param_1[0x28] + 8,param_1[0x28] + 8 >> 0x1f);
          if (!(param_2 == 0 && local_48 == 0)) goto LAB_000414aa;
LAB_0004152e:
          uVar6 = param_1[0x14];
          iVar1 = param_1[0x15];
          if (local_70._4_4_ + param_1[0x17] + (uint)CARRY4((uint)local_70,param_1[0x16]) == iVar1
              && (uint)local_70 + param_1[0x16] == uVar6) {
            local_48 = FUN_0007dbd8(local_38 - uVar6,(iStack_34 - iVar1) - (uint)(local_38 < uVar6),
                                    param_1[0x28] + 8,param_1[0x28] + 8 >> 0x1f);
            goto LAB_000414ae;
          }
          if (iVar1 == local_70._4_4_ && uVar6 == (uint)local_70) {
LAB_00041552:
            iVar1 = FUN_0001ac0c(param_1,local_44);
            if (iVar1 != 0) goto LAB_000415a4;
            param_1[7] = local_44;
LAB_000414ba:
            if (local_48 != 0) {
              if (uVar7 != 0) {
                FUN_00023498(param_1);
              }
              uVar7 = 0;
              do {
                uVar7 = uVar7 + 1;
                iVar1 = FUN_0004117c(param_1,piVar2,0,1);
                if (iVar1 != 0) {
                  if (iVar1 == 0x65) {
                    uVar7 = 0;
                    param_1[0x14] = local_38;
                    param_1[0x15] = iStack_34;
                    goto LAB_00041478;
                  }
                  if (iVar1 == 0x20a) goto LAB_00041796;
                  param_2 = param_2 & 1;
                  if (iVar5 == 0) {
                    param_2 = 0;
                  }
                  goto LAB_000415b0;
                }
                iVar5 = iVar5 + 1;
              } while (uVar7 < local_48);
              uVar7 = 0;
            }
          }
          goto LAB_00041478;
        }
        if (iVar1 == 0x65) {
LAB_00041796:
          param_2 = param_2 & 1;
          pcVar4 = (char *)param_1[0x34];
          *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)param_1 + 0xd);
          iVar1 = FUN_0001be78(param_1[0x11],pcVar4,*(int *)(*param_1 + 8) + 1);
          if (iVar5 == 0) {
            param_2 = 0;
          }
          if (iVar1 == 0) goto LAB_00041610;
        }
        else {
LAB_000415a4:
          param_2 = param_2 & 1;
          if (iVar5 == 0) {
            param_2 = 0;
          }
LAB_000415b0:
          *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)param_1 + 0xd);
        }
      }
      if (param_2 != 0) {
        sqlite3_log(0x21b,"recovered %d pages from %s",iVar5,param_1[0x2d]);
        FUN_0001ef68(param_1);
        return iVar1;
      }
      goto LAB_00041420;
    }
  }
  *(undefined1 *)((int)param_1 + 0x13) = *(undefined1 *)((int)param_1 + 0xd);
LAB_00041420:
  FUN_0001ef68(param_1);
  return iVar1;
}
