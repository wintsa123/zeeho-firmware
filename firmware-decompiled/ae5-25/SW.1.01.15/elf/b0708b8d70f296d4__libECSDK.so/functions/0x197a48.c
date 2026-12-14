// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a1ea8、FUN_00196ee0、FUN_001979d0、FUN_0019adfc、FUN_001a9238，使用字符串 "Failed to connect to %s port %ld: %s"，并访问全局量 LAB_00197b86，按多分支选择处理路径。
// 名称：FUN_00197a48
// 地址：0x197a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00197a48(int *param_1,int param_2,undefined1 *param_3)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined4 local_f0;
  undefined4 uStack_ec;
  uint local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [48];
  undefined1 auStack_a8 [132];

  iVar9 = 0;
  iVar10 = *param_1;
  *param_3 = 0;
  local_e4 = 0;
  if (*(char *)((int)param_1 + param_2 + 0x252) == '\0') {
    FUN_001a1ea8(&local_f0);
    local_e0 = local_f0;
    uStack_dc = uStack_ec;
    uVar15 = FUN_00196ee0(iVar10,&local_e0,1);
    if (-1 < (longlong)uVar15) {
      iVar11 = 1;
      iVar9 = 0;
      piVar12 = param_1 + 0x6b;
      do {
        uVar13 = iVar11 - 1;
        iVar7 = iVar9;
        if (*piVar12 == -1) {
LAB_00197b86:
          iVar9 = iVar7;
          if (iVar11 == 2) {
            if (iVar7 == 0) {
              return 0;
            }
            if ((param_1[0x16] == 0) && (iVar7 = FUN_001979d0(param_1,param_2,1), iVar7 == 0)) {
              return 0;
            }
            uVar13 = (uint)*(byte *)(param_1 + 0x95);
            if ((int)(uVar13 << 0x18) < 0) {
              iVar9 = param_1[0x31];
            }
            else if ((int)(uVar13 << 0x19) < 0) {
              iVar9 = param_1[0x39];
            }
            else if ((int)(uVar13 << 0x1c) < 0) {
              iVar9 = param_1[0x2d];
            }
            else {
              iVar9 = param_1[0x27];
            }
            iVar11 = param_1[0x3f];
            uVar5 = FUN_0019adfc(local_e4,auStack_a8);
            FUN_001a9238(iVar10,"Failed to connect to %s port %ld: %s",iVar9,iVar11,uVar5);
            if (*(int *)(iVar10 + 0xc1c) == 0x6e) {
              iVar7 = 0x1c;
            }
            return iVar7;
          }
        }
        else {
          uVar2 = FUN_0019af08(0xffffffff,0xffffffff,*piVar12,0);
          uVar6 = uVar13 ^ 1;
          if (uVar2 != 0) {
            if ((uVar2 == 2) || ((int)((uint)*(byte *)((int)param_1 + 599) << 0x1e) < 0)) {
              iVar3 = FUN_00196ea0(*piVar12,&local_e4);
              if (iVar3 != 0) {
                param_1[param_2 + 0x69] = param_1[iVar11 + 0x6a];
                param_1[0x14] = param_1[iVar11 + 0x14];
                param_1[iVar11 + 0x6a] = -1;
                if (param_1[uVar6 + 0x6b] != -1) {
                  FUN_00197290(param_1);
                  param_1[uVar6 + 0x6b] = -1;
                }
                uVar13 = (uint)*(byte *)(param_1 + 0x95);
                if (-1 < (int)(uVar13 << 0x18)) goto LAB_00197cd8;
                if ((int)(uVar13 << 0x19) < 0) {
                  iVar9 = param_1[0x39];
                  uVar13 = param_1[0x3b];
                }
                else {
                  if ((int)(uVar13 << 0x1c) < 0) {
                    iVar9 = param_1[0x2d];
                    if (param_2 == 1) goto LAB_00197dba;
                  }
                  else {
                    if (param_2 == 1) {
                      iVar9 = param_1[0x2a];
LAB_00197dba:
                      uVar13 = (uint)*(ushort *)(param_1 + 0x42);
                      goto LAB_00197d06;
                    }
                    iVar9 = param_1[0x27];
                  }
                  if ((int)(uVar13 << 0x1b) < 0) {
                    uVar13 = param_1[0x41];
                  }
                  else {
                    uVar13 = param_1[0x40];
                  }
                }
LAB_00197d06:
                *(byte *)((int)param_1 + 599) = *(byte *)((int)param_1 + 599) | 0x10;
                switch(param_1[0x34]) {
                case 4:
                case 6:
                  iVar9 = FUN_0019b4c0(param_1[0x35],iVar9,uVar13,param_2,param_1);
                  break;
                case 5:
                case 7:
                  iVar9 = FUN_0019b874(param_1[0x35],param_1[0x36],iVar9,uVar13,param_2,param_1);
                  break;
                default:
                  FUN_001a9238(*param_1,"unknown proxytype option given");
                  *(byte *)((int)param_1 + 599) = *(byte *)((int)param_1 + 599) & 0xef;
                  return 7;
                }
                *(byte *)((int)param_1 + 599) = *(byte *)((int)param_1 + 599) & 0xef;
                if (iVar9 != 0) {
                  return iVar9;
                }
LAB_00197cd8:
                *(undefined1 *)((int)param_1 + param_2 + 0x252) = 1;
                *param_3 = 1;
                if (param_2 == 0) {
                  FUN_001a2f08(iVar10,4);
                }
                if (param_1[0x24] == 3) {
                  FUN_0019708c(param_1,param_1[param_2 + 0x69]);
                }
                FUN_001aa1b4(param_1);
                return 0;
              }
              FUN_001a9198(iVar10,"Connection failed\n");
            }
            else if ((uVar2 & 4) != 0) {
              FUN_00196ea0(*piVar12,&local_e4);
            }
LAB_00197b0c:
            if (local_e4 != 0) goto LAB_00197b16;
            goto LAB_00197b86;
          }
          local_e4 = uVar2;
          uVar16 = FUN_001a1ef0(local_e0,uStack_dc,param_1[0x96],param_1[0x97]);
          iVar3 = (int)((ulonglong)uVar16 >> 0x20);
          iVar8 = param_1[0x9b];
          bVar14 = (uint)uVar16 < (uint)param_1[0x9a];
          if ((int)((iVar3 - iVar8) - (uint)bVar14) < 0 ==
              (SBORROW4(iVar3,iVar8) != SBORROW4(iVar3 - iVar8,(uint)bVar14))) {
            FUN_001a9198(iVar10,"After %lldms connect time, move on!\n");
            local_e4 = 0x6e;
            if (uVar13 != 0) goto LAB_00197b16;
          }
          else if (uVar13 != 0) goto LAB_00197b0c;
          if (param_1[0x16] == 0) {
            uVar16 = FUN_001a1ef0(local_e0,uStack_dc,param_1[0x96],param_1[0x97]);
            iVar8 = (int)((ulonglong)uVar16 >> 0x20);
            uVar2 = *(uint *)(iVar10 + 0x61c);
            bVar14 = (uint)uVar16 < uVar2;
            iVar3 = (int)uVar2 >> 0x1f;
            if ((int)((iVar8 - iVar3) - (uint)bVar14) < 0 ==
                (SBORROW4(iVar8,iVar3) != SBORROW4(iVar8 - iVar3,(uint)bVar14))) {
              FUN_001979d0(param_1,param_2,1);
            }
          }
          if (local_e4 != 0) {
LAB_00197b16:
            uVar2 = local_e4;
            *(uint *)(iVar10 + 0xc1c) = local_e4;
            puVar4 = (uint *)__errno_location();
            iVar3 = piVar12[-0x56];
            *puVar4 = uVar2;
            if (iVar3 != 0) {
              FUN_001a243c(iVar3,auStack_d8,0x2e);
              iVar7 = param_1[0x3f];
              uVar5 = FUN_0019adfc(local_e4,auStack_a8);
              FUN_001a9198(iVar10,"connect to %s port %ld failed: %s\n",auStack_d8,iVar7,uVar5);
              uVar1 = uVar15;
              if (*(int *)(piVar12[-0x56] + 0x1c) != 0) {
                uVar1 = CONCAT44((int)((longlong)uVar15 >> 0x21),
                                 (uint)((uVar15 & 0x100000000) != 0) << 0x1f | (uint)uVar15 >> 1);
              }
              *(ulonglong *)(param_1 + 0x9a) = uVar1;
              iVar7 = FUN_001979d0(param_1,param_2,uVar13);
              if ((iVar7 == 7) && (param_1[uVar6 + 0x6b] != -1)) {
                iVar7 = iVar9;
              }
            }
            goto LAB_00197b86;
          }
        }
        iVar11 = iVar11 + 1;
        piVar12 = piVar12 + 1;
      } while( true );
    }
    iVar9 = 0x1c;
    FUN_001a9238(iVar10,"Connection time-out");
  }
  else {
    *param_3 = 1;
  }
  return iVar9;
}
