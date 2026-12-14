// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QIODevice::read、FUN_00012ef4、strncmp、FUN_00012e32，使用字符串 "NETSCAPE"，并访问全局量 LAB_00011f26，按多分支选择处理路径。
// 名称：FUN_00011da0
// 地址：0x11da0
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

void FUN_00011da0(int *param_1,int *param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  undefined8 uVar16;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  int local_40;
  int iStack_3c;
  byte local_38 [4];
  byte bStack_34;
  ushort local_33;
  ushort local_31;
  byte local_2f;

  if (param_1 != (int *)0x0) {
    uVar16 = (**(code **)(*param_1 + 0x3c))();
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*param_1 + 0x44))(param_1,*(code **)(*param_1 + 0x44),0,0), iVar2 != 0)
       ) {
      QIODevice::read(CONCAT44(param_1,&local_40));
      if (*(int *)(local_40 + 4) != 0) {
        uVar11 = 0;
        iVar12 = 0;
        uVar3 = 0;
        iVar15 = 0;
        local_68 = 0;
        local_64 = 0;
        local_60 = 0;
        iVar5 = 0;
        local_5c = iVar5;
        while (iVar10 = *(int *)(local_40 + 4), iVar10 != 0) {
          pbVar13 = (byte *)(local_40 + *(int *)(local_40 + 0xc));
          while ((iVar12 == 0 && (iVar10 != 0))) {
            pbVar14 = pbVar13 + 1;
            bVar1 = *pbVar13;
            uVar4 = (uint)bVar1;
            iVar10 = iVar10 + -1;
            uVar6 = uVar3;
            switch(iVar15) {
            case 0:
              uVar6 = uVar3 + 1;
              if (uVar3 == 5) {
                iVar15 = 1;
                uVar6 = 0;
              }
              local_38[uVar3] = bVar1;
              break;
            case 1:
              uVar6 = uVar3 + 1;
              local_38[uVar3] = bVar1;
              if (uVar3 == 6) {
                local_68 = (uint)CONCAT11(local_38[1],local_38[0]);
                iVar15 = 2;
                local_64 = (uint)CONCAT11(local_38[3],local_38[2]);
                iVar5 = 2 << (bStack_34 & 7);
                local_5c = iVar5;
                if ((int)((uint)bStack_34 << 0x18) < 0) {
                  if (iVar10 < iVar5 * 3) {
                    uVar6 = 0;
                    local_60 = 0;
                    break;
                  }
                  iVar10 = iVar10 + iVar5 * -3;
                  pbVar14 = pbVar14 + iVar5 * 3;
                }
LAB_00011f26:
                iVar15 = 4;
                goto LAB_00011ebc;
              }
              break;
            case 2:
            case 3:
              uVar6 = uVar3 + 1;
              local_38[uVar3] = bVar1;
              if (uVar3 == 2) {
                local_60 = local_60 + 1;
                if (local_60 < iVar5) goto LAB_00011ebc;
                if (iVar15 != 3) goto LAB_00011f26;
LAB_00011f4e:
                iVar15 = 6;
                goto LAB_00011ebc;
              }
              break;
            case 4:
              uVar6 = uVar3 + 1;
              local_38[uVar3] = bVar1;
              if (uVar4 == 0x2c) {
                iVar15 = 5;
              }
              else if (uVar4 == 0x3b) {
                iVar15 = 0x10;
              }
              else if (uVar4 == 0x21) {
                iVar15 = 9;
              }
              else {
                iVar15 = 0x11;
                iVar12 = iVar2;
              }
              break;
            case 5:
              uVar6 = uVar3 + 1;
              local_38[uVar3] = bVar1;
              if (uVar3 == 9) {
                uVar4 = (uint)local_33;
                uVar6 = (uint)local_31;
                uVar3 = uVar4;
                if (uVar4 < 200) {
                  uVar3 = 200;
                }
                if (uVar3 < local_68 / 10) {
                  local_68 = 0xffffffff;
                }
                uVar3 = uVar6;
                if (uVar6 < 200) {
                  uVar3 = 200;
                }
                if (uVar3 < local_64 / 10) {
                  if ((int)local_68 < 1) {
                    local_64 = 0xffffffff;
                    goto LAB_00011fda;
                  }
LAB_00011fe4:
                  local_64 = CONCAT11(bStack_34,local_38[3]) + uVar6;
                }
                else {
                  if ((int)local_68 < 1) {
LAB_00011fda:
                    local_68 = uVar4 + CONCAT11(local_38[2],local_38[1]);
                  }
                  if ((int)local_64 < 1) goto LAB_00011fe4;
                }
                puVar7 = (uint *)*param_2;
                uVar6 = puVar7[1] + 1;
                uVar3 = puVar7[2] & 0x7fffffff;
                if (*puVar7 < 2) {
                  if (uVar3 < uVar6) {
                    uVar9 = 8;
                    goto LAB_0001204e;
                  }
                }
                else {
                  if (uVar3 < uVar6) {
                    uVar9 = 8;
                  }
                  else {
                    uVar9 = 0;
                  }
LAB_0001204e:
                  if (uVar3 < uVar6) {
                    uVar3 = uVar6;
                  }
                  FUN_00012ef4(param_2,puVar7[1],uVar3,uVar9);
                }
                iVar8 = *param_2;
                iVar5 = *(int *)(iVar8 + 4);
                iVar15 = *(int *)(iVar8 + 0xc) + iVar5 * 8;
                *(uint *)(iVar8 + iVar15) = local_68;
                *(uint *)(iVar8 + iVar15 + 4) = local_64;
                *(int *)(iVar8 + 4) = iVar5 + 1;
                if ((char)local_2f < '\0') {
                  iVar5 = 2 << (local_2f & 7);
                  if (iVar10 < iVar5 * 3) {
                    iVar15 = 3;
                    local_60 = 0;
                    goto LAB_00011ebc;
                  }
                  iVar10 = iVar10 + iVar5 * -3;
                  pbVar14 = pbVar14 + iVar5 * 3;
                }
                else {
                  iVar5 = local_5c;
                }
                goto LAB_00011f4e;
              }
              break;
            case 6:
              if (uVar4 < 0xd) {
                iVar15 = 7;
              }
              else {
                iVar15 = 0x11;
              }
              goto LAB_00011ebc;
            case 7:
              if (uVar4 == 0) {
LAB_00011eaa:
                iVar15 = 4;
                uVar6 = uVar3;
                uVar11 = uVar4;
              }
              else {
                if ((int)uVar4 <= iVar10) {
LAB_0001208c:
                  iVar10 = iVar10 - uVar4;
                  pbVar14 = pbVar14 + uVar4;
                  uVar11 = uVar4;
                  goto LAB_00011ebc;
                }
                iVar15 = 8;
                uVar11 = uVar4;
              }
              break;
            case 8:
              uVar6 = uVar3 + 1;
              if (uVar11 == uVar3 + 1) {
                iVar15 = 7;
                goto LAB_00011ebc;
              }
              break;
            case 9:
              if (uVar4 == 0xf9) {
                iVar15 = 10;
              }
              else if (uVar4 == 0xff) {
                iVar15 = 0xb;
              }
              else {
                iVar15 = 0xe;
              }
              goto LAB_00011ebc;
            case 10:
              if ((int)uVar3 < 5) {
                local_38[uVar3] = bVar1;
              }
              if (local_38[0] == uVar3) {
                iVar15 = 0xe;
                goto LAB_00011ebc;
              }
LAB_000120cc:
              uVar6 = uVar3 + 1;
              break;
            case 0xb:
              if ((int)uVar3 < 0xb) {
                local_38[uVar3] = bVar1;
              }
              if (local_38[0] != uVar3) goto LAB_000120cc;
              iVar15 = strncmp((char *)(local_38 + 1),"NETSCAPE",8);
              if (iVar15 == 0) {
                iVar15 = 0xc;
              }
              else {
                iVar15 = 0xe;
              }
              uVar6 = 0;
              break;
            case 0xc:
              uVar6 = 0;
              if (uVar4 == 0) {
                iVar15 = 4;
                uVar11 = uVar4;
              }
              else {
                iVar15 = 0xd;
                uVar11 = uVar4;
              }
              break;
            case 0xd:
              if ((int)uVar3 < 3) {
                local_38[uVar3] = bVar1;
              }
              uVar6 = uVar3 + 1;
              if (uVar11 == uVar6) {
                iVar15 = 0xe;
                *param_3 = (uint)CONCAT11(local_38[2],local_38[1]);
              }
              break;
            case 0xe:
              if (uVar4 == 0) {
                uVar3 = 0;
                goto LAB_00011eaa;
              }
              if ((int)uVar4 <= iVar10) goto LAB_0001208c;
              iVar15 = 0xf;
              uVar11 = uVar4;
LAB_00011ebc:
              uVar6 = 0;
              break;
            case 0xf:
              uVar6 = uVar3 + 1;
              if (uVar11 == uVar6) {
                iVar15 = 0xe;
              }
              break;
            case 0x10:
              iVar12 = iVar2;
            default:
              break;
            case 0x11:
              goto switchD_00011e44_caseD_11;
            }
            pbVar13 = pbVar14;
            uVar3 = uVar6;
          }
          QIODevice::read(CONCAT44(param_1,&iStack_3c));
          iVar10 = local_40;
          local_40 = iStack_3c;
          iStack_3c = iVar10;
          FUN_00012e32(&iStack_3c);
        }
      }
switchD_00011e44_caseD_11:
      (**(code **)(*param_1 + 0x44))
                (param_1,*(code **)(*param_1 + 0x44),(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      FUN_00012e32(&local_40);
    }
  }
  return;
}
