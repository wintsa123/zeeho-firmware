// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001debc、FUN_00020dc4、FUN_00049440、FUN_0001d6e8、FUN_00039c60，使用字符串 "Connection time-out"，并访问全局量 LAB_0001e3aa，根据条件分支处理。
// 名称：FUN_0001dff4
// 地址：0x1dff4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0001dff4(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  int extraout_r1_00;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  bool bVar18;
  undefined8 uVar19;
  int *local_58;
  undefined4 *local_4c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uVar10 = *(byte *)(param_1 + 0x14) & 1;
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    *param_4 = 1;
    return 0;
  }
  iVar8 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar8 + 0xc);
  *param_4 = (byte)uVar10;
  if (iVar5 != 1) {
    if (iVar5 == 2) {
      *param_4 = 1;
      return uVar10;
    }
    if (iVar5 != 0) {
      return uVar10;
    }
    piVar11 = *(int **)(iVar8 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    FUN_0001debc(param_2,0,1);
    if (extraout_r1 < 0) {
      FUN_00020dc4(param_2,"Connection time-out");
      return 0x1c;
    }
    FUN_00049440(&local_38);
    *(undefined4 *)(iVar8 + 0x1c) = local_38;
    *(undefined4 *)(iVar8 + 0x20) = uStack_34;
    cVar1 = *(char *)(iVar5 + 0x314);
    iVar14 = *piVar11;
    iVar5 = iVar14;
    if (cVar1 == '\0') {
      if (iVar14 != 0) {
        iVar16 = *(int *)(iVar14 + 4);
        iVar12 = iVar16;
        if (iVar16 == 10) {
          iVar7 = 2;
        }
        else {
          iVar7 = 10;
        }
LAB_0001e3aa:
        do {
          if (iVar16 == iVar7) goto code_r0x0001e3ae;
          iVar14 = *(int *)(iVar14 + 0x1c);
          if (iVar14 == 0) {
            if (iVar5 == 0) {
              return 7;
            }
            *(undefined8 *)(iVar8 + 0x10) = 0;
            uVar19 = FUN_0001d6e8((undefined8 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 4),iVar5,
                                  iVar12,0);
            uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if ((uint)uVar19 != 0) {
              return (uint)uVar19;
            }
            goto LAB_0001e3ee;
          }
          iVar16 = *(int *)(iVar14 + 4);
        } while( true );
      }
    }
    else {
      if (cVar1 == '\x01') {
        iVar12 = 2;
      }
      else {
        iVar12 = 10;
      }
      if (iVar14 != 0) {
        iVar16 = *(int *)(iVar14 + 4);
        iVar7 = iVar16;
        while (iVar12 != iVar7) {
          iVar5 = *(int *)(iVar5 + 0x1c);
          if (iVar5 == 0) {
            iVar7 = 0;
            goto LAB_0001e3aa;
          }
          iVar7 = *(int *)(iVar5 + 4);
        }
        iVar7 = 0;
        goto LAB_0001e3aa;
      }
    }
    return 7;
  }
  iVar5 = iVar8;
  goto LAB_0001e0ac;
code_r0x0001e3ae:
  if (iVar5 == 0) {
    *(undefined8 *)(iVar8 + 0x10) = 0;
    uVar19 = FUN_0001d6e8((undefined8 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 4),iVar14,iVar16,0);
    iVar5 = (int)uVar19;
  }
  else {
    *(undefined8 *)(iVar8 + 0x10) = 0;
    uVar10 = FUN_0001d6e8((undefined8 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 4),iVar5,iVar12,0);
    if (uVar10 != 0) {
      return uVar10;
    }
    uVar19 = FUN_0001d6e8(iVar8 + 0x14,*(undefined4 *)(iVar8 + 4),iVar14,iVar16,
                          *(undefined4 *)(iVar8 + 0x10));
    iVar5 = (int)uVar19;
  }
  uVar15 = (undefined4)((ulonglong)uVar19 >> 0x20);
  if (iVar5 != 0) {
    return (uint)uVar19;
  }
LAB_0001e3ee:
  FUN_00039c60(param_2,uVar15,*(undefined4 *)(param_2 + 0x1c0),0,6);
  iVar5 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar8 + 0xc) = 1;
LAB_0001e0ac:
  local_4c = &local_38;
  iVar14 = *(int *)(param_1 + 0xc);
LAB_0001e0c8:
  *param_4 = 0;
  FUN_00049440(local_4c);
  local_30 = local_38;
  uStack_2c = uStack_34;
  iVar12 = 0;
  iVar7 = 0;
  iVar16 = 0;
  piVar11 = (int *)(iVar5 + 0x10);
  do {
    puVar13 = (undefined4 *)*piVar11;
    if ((puVar13 != (undefined4 *)0x0) &&
       (uVar10 = (uint)*(byte *)(puVar13 + 0xf), -1 < (int)(uVar10 << 0x1e))) {
      if ((int)(uVar10 << 0x1f) < 0) {
        uVar2 = (uVar10 & 7) >> 2;
        iVar6 = puVar13[0xd];
        *param_4 = (byte)uVar2;
        uVar10 = uVar2;
        if (iVar6 != 0) {
          uVar10 = 1;
        }
        if (uVar10 == 0) {
          iVar6 = FUN_0001cc90(puVar13[4],param_2,0,param_4);
          puVar13[0xd] = iVar6;
          if (iVar6 == 0) {
            if (*param_4 != 0) {
              *(byte *)(puVar13 + 0xf) = *(byte *)(puVar13 + 0xf) & 0xf9 | 6;
              goto LAB_0001e2e8;
            }
            uVar19 = FUN_00049488(local_30,uStack_2c,puVar13[8],puVar13[9]);
            iVar6 = (int)((ulonglong)uVar19 >> 0x20);
            uVar10 = puVar13[10];
            iVar9 = puVar13[0xb];
            bVar18 = (uint)uVar19 < uVar10;
            if ((int)((iVar6 - iVar9) - (uint)bVar18) < 0 !=
                (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar18))) {
              if (puVar13[0xd] == 0) {
                uVar2 = (uint)*param_4;
                goto LAB_0001e11e;
              }
              goto LAB_0001e1bc;
            }
            FUN_00020e30(param_2,"%s connect timeout after %lldms, move on!",*puVar13,iVar9,uVar10,
                         iVar9);
            iVar6 = 0x6e;
            puVar13[0xd] = 0x1c;
            puVar13[0xe] = 0x6e;
            if ((int)((uint)*(byte *)(puVar13 + 0xf) << 0x1e) < 0) goto joined_r0x0001e12a;
LAB_0001e1c8:
            *(int *)(param_2 + 0x840) = iVar6;
            piVar4 = __errno_location();
            *piVar4 = iVar6;
            goto LAB_0001e1d6;
          }
LAB_0001e1bc:
          if (-1 < (int)((uint)*(byte *)(puVar13 + 0xf) << 0x1e)) goto LAB_0001e1c4;
        }
        else {
          if (iVar6 == 0) {
LAB_0001e11e:
            if (uVar2 != 0) {
LAB_0001e2e8:
              *(undefined4 **)(iVar5 + 0x18) = puVar13;
              *(undefined4 *)(iVar5 + (iVar16 + 4) * 4) = 0;
              goto LAB_0001e2f6;
            }
          }
          else {
LAB_0001e1c4:
            iVar6 = puVar13[0xe];
            if (iVar6 != 0) goto LAB_0001e1c8;
LAB_0001e1d6:
            uVar19 = FUN_0001debc(param_2,&local_30,1);
            if (*(int *)(param_1 + 0x10) == 0) {
              iVar6 = puVar13[1];
              do {
                iVar9 = 0;
                if ((iVar6 == 0) || (iVar9 = *(int *)(iVar6 + 0x1c), iVar9 == 0)) break;
                iVar6 = iVar9;
              } while (puVar13[2] != *(int *)(iVar9 + 4));
              puVar13[1] = iVar9;
              FUN_0001d87c(param_1,param_2,puVar13,iVar9,uVar19);
            }
            else {
              puVar13[0xd] = 7;
              puVar13[0xe] = 0;
              *(byte *)(puVar13 + 0xf) = *(byte *)(puVar13 + 0xf) & 0xf8 | 3;
            }
            if ((int)((uint)*(byte *)(puVar13 + 0xf) << 0x1e) < 0) goto joined_r0x0001e12a;
          }
          iVar12 = iVar12 + 1;
        }
      }
      else {
        iVar7 = iVar7 + 1;
      }
    }
joined_r0x0001e12a:
    if (iVar16 != 0) break;
    iVar16 = 1;
    piVar11 = piVar11 + 1;
  } while( true );
  if (*(int *)(iVar5 + 0x18) != 0) {
LAB_0001e2f6:
    *param_4 = 1;
    *(undefined4 *)(iVar8 + 0xc) = 2;
    *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
    iVar5 = *(int *)(iVar8 + 0x18);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0x10);
    *(undefined4 *)(iVar5 + 0x10) = 0;
    FUN_0001db34(*(undefined4 *)(param_1 + 8),param_2);
    FUN_0001ceb0(*(undefined4 *)(param_1 + 4),param_2,1,0x100,0,0);
    iVar5 = *(int *)(param_1 + 0xc);
    if ((*(uint *)(*(int *)(iVar5 + 0x1b4) + 0x44) & 0x30) != 0) {
      FUN_0003e428(local_4c,param_2,5);
      iVar5 = *(int *)(param_1 + 0xc);
    }
    FUN_0004bc58(param_2,iVar5);
    *(int *)(param_2 + 0xbd0) = *(int *)(param_2 + 0xbd0) + 1;
    return 0;
  }
  if (iVar12 == 0 && iVar7 == 0) goto LAB_0001e13e;
  FUN_0001debc(param_2,&local_30,iVar16);
  if (extraout_r1_00 < 0) {
    uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_2 + 0x718),
                          *(undefined4 *)(param_2 + 0x71c));
    FUN_00020dc4(param_2,"Connection timeout after %ld ms",(int)uVar19,
                 (int)((ulonglong)uVar19 >> 0x20));
    return 0x1c;
  }
  if (iVar7 == 0) goto LAB_0001e2a8;
  iVar7 = 0;
  local_58 = (int *)(iVar5 + 0x10);
  do {
    piVar11 = local_58 + 1;
    iVar16 = *local_58;
    if ((iVar16 != 0) && (-1 < (int)((uint)*(byte *)(iVar16 + 0x3c) << 0x1f))) {
      if ((*(int *)(iVar16 + 0x14) == 0) ||
         (-1 < (int)((uint)*(byte *)(*(int *)(iVar16 + 0x14) + 0x3c) << 0x1e))) {
        uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(iVar5 + 0x1c),
                              *(undefined4 *)(iVar5 + 0x20));
        iVar6 = (int)((ulonglong)uVar19 >> 0x20);
        iVar9 = *(int *)(iVar16 + 0x1c);
        bVar18 = (uint)uVar19 < *(uint *)(iVar16 + 0x18);
        if ((int)((iVar6 - iVar9) - (uint)bVar18) < 0 !=
            (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)bVar18))) goto LAB_0001e29c;
      }
      FUN_0001debc(param_2,&local_30,1);
      FUN_0001d87c(param_1,param_2,iVar16);
      if (-1 < (int)((uint)*(byte *)(iVar16 + 0x3c) << 0x1e)) {
        iVar12 = iVar12 + 1;
        iVar7 = iVar7 + 1;
      }
    }
LAB_0001e29c:
    local_58 = piVar11;
  } while ((int *)(iVar5 + 0x18) != piVar11);
  if (iVar7 == 0) {
LAB_0001e2a8:
    if (iVar12 == 0) {
LAB_0001e13e:
      iVar8 = *(int *)(iVar5 + 0x10);
      if (((iVar8 == 0) || (-1 < (int)((uint)*(byte *)(iVar8 + 0x3c) << 0x1f))) ||
         (uVar10 = *(uint *)(iVar8 + 0x34), uVar10 == 0)) {
        iVar5 = *(int *)(iVar5 + 0x14);
        if ((iVar5 == 0) || (-1 < (int)((uint)*(byte *)(iVar5 + 0x3c) << 0x1f))) {
          uVar10 = 7;
        }
        else {
          uVar10 = *(uint *)(iVar5 + 0x34);
          if (uVar10 == 0) {
            uVar10 = 7;
          }
        }
      }
      if ((int)((uint)*(byte *)(iVar14 + 0x1b0) << 0x1e) < 0) {
        uVar15 = *(undefined4 *)(iVar14 + 0x74);
      }
      else if ((int)((uint)*(byte *)(iVar14 + 0x1b0) << 0x1f) < 0) {
        uVar15 = *(undefined4 *)(iVar14 + 0x94);
      }
      else if ((int)((uint)*(byte *)(iVar14 + 0x1b1) << 0x1e) < 0) {
        uVar15 = *(undefined4 *)(iVar14 + 100);
      }
      else {
        uVar15 = *(undefined4 *)(iVar14 + 0x4c);
      }
      uVar17 = *(undefined4 *)(iVar14 + 0x2fc);
      uVar19 = FUN_00049488(local_30,uStack_2c,*(undefined4 *)(param_2 + 0x718),
                            *(undefined4 *)(param_2 + 0x71c));
      uVar3 = curl_easy_strerror(uVar10);
      FUN_00020dc4(param_2,"Failed to connect to %s port %u after %lld ms: %s",uVar15,uVar17,uVar19,
                   uVar3);
      if (*(int *)(param_2 + 0x840) == 0x6e) {
        uVar10 = 0x1c;
      }
    }
    else {
      uVar10 = 0;
      *param_4 = 0;
    }
    return uVar10;
  }
  goto LAB_0001e0c8;
}
