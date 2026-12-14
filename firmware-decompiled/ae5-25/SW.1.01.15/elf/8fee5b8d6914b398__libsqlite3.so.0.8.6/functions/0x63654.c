// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017998、FUN_0001914c、FUN_000384e0、strlen、FUN_0001dae8，使用字符串 "FOREIGN KEY constraint failed"，并访问全局量 DAT_00099434，根据条件分支处理。
// 名称：FUN_00063654
// 地址：0x63654
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00063654(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  char *__s;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  int local_88;
  int local_84;
  size_t local_80;
  int local_74;
  int local_6c;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  uint local_34;
  char *local_30;
  uint local_2c;

  iVar3 = FUN_00017998(param_2[0x10] + 0x38,*param_2,&local_30);
  if ((iVar3 != 0) && (piVar14 = *(int **)(iVar3 + 8), piVar14 != (int *)0x0)) {
    do {
      while ((param_5 == 0 || (iVar3 = FUN_0001914c(param_2,piVar14,param_5,param_6), iVar3 != 0)))
      {
        iVar3 = *param_1;
        uVar10 = (uint)(param_3 != 0);
        cVar1 = *(char *)((int)piVar14 + uVar10 + 0x19);
        if ((cVar1 == '\x06') && (*(int *)(iVar3 + 0x18) << 6 < 0)) break;
        iVar13 = piVar14[uVar10 + 7];
        if (cVar1 == '\0' || iVar13 != 0) {
          if (iVar13 == 0) break;
        }
        else {
          local_50 = 0;
          local_4c = 0;
          iVar13 = FUN_000384e0(param_1,param_2,piVar14,&local_50,&local_4c);
          if (iVar13 != 0) break;
          local_74 = 0;
          local_6c = local_74;
          if (piVar14[5] < 1) {
            local_88 = 0;
          }
          else {
            iVar13 = 0;
            local_88 = 0;
            do {
              while( true ) {
                local_48 = DAT_00099434;
                uStack_44 = DAT_00099438;
                local_40 = DAT_0009943c;
                uStack_3c = DAT_00099440;
                if (local_4c == 0) {
                  iVar12 = piVar14[9];
                }
                else {
                  iVar12 = *(int *)(local_4c + iVar13 * 4);
                }
                if (local_50 == 0) {
                  sVar2 = *(short *)(param_2 + 8);
                }
                else {
                  sVar2 = *(short *)(*(int *)(local_50 + 4) + iVar13 * 2);
                }
                local_30 = *(char **)(param_2[1] + sVar2 * 0x10);
                uVar6 = 0;
                if (local_30 != (char *)0x0) {
                  sVar5 = strlen(local_30);
                  uVar6 = sVar5 & 0x3fffffff;
                }
                local_38 = *(char **)(*(int *)(*piVar14 + 4) + iVar12 * 0x10);
                uVar15 = 0;
                local_2c = uVar6;
                if (local_38 != (char *)0x0) {
                  sVar5 = strlen(local_38);
                  uVar15 = sVar5 & 0x3fffffff;
                }
                local_34 = uVar15;
                uVar7 = FUN_0001dae8(iVar3,0x37,&local_48,0);
                uVar8 = FUN_0001dae8(iVar3,0x37,&local_30,0);
                uVar7 = FUN_00036d18(param_1,0x7a,uVar7,uVar8,0);
                uVar8 = FUN_0001dae8(iVar3,0x37,&local_38,0);
                uVar7 = FUN_00036d18(param_1,0x25,uVar7,uVar8,0);
                local_88 = FUN_00026098(iVar3,local_88,uVar7);
                if (param_3 == 0) break;
                uVar7 = FUN_0001dae8(iVar3,0x37,&local_48,0);
                uVar8 = FUN_0001dae8(iVar3,0x37,&local_30,0);
                uVar7 = FUN_00036d18(param_1,0x7a,uVar7,uVar8,0);
                uVar8 = FUN_0001dae8(iVar3,0x37,&local_40,0);
                uVar4 = FUN_0001dae8(iVar3,0x37,&local_30,0);
                uVar8 = FUN_00036d18(param_1,0x7a,uVar8,uVar4,0);
                uVar7 = FUN_00036d18(param_1,0x1d,uVar7,uVar8,0);
                local_74 = FUN_00026098(iVar3,local_74,uVar7);
                if (cVar1 != '\x06') {
                  if (cVar1 == '\t') {
                    uVar7 = FUN_0001dae8(iVar3,0x37,&local_40,0);
                    uVar8 = FUN_0001dae8(iVar3,0x37,&local_30,0);
                    uVar7 = FUN_00036d18(param_1,0x7a,uVar7,uVar8,0);
                  }
                  else {
LAB_00063864:
                    if (cVar1 == '\b') {
                      iVar12 = *(int *)(iVar12 * 0x10 + *(int *)(*piVar14 + 4) + 4);
                      if (iVar12 == 0) {
                        uVar7 = FUN_0001dae8(iVar3,0x65,0,0);
                      }
                      else {
                        uVar7 = FUN_00027b68(iVar3,iVar12,0);
                      }
                    }
                    else {
                      uVar7 = FUN_0001dae8(iVar3,0x65,0);
                    }
                  }
                  local_6c = FUN_0002e494(*param_1,local_6c,uVar7);
                  if (local_6c != 0) {
                    FUN_00023f40(param_1,local_6c,&local_38,&local_34,0);
                  }
                }
LAB_000638a4:
                iVar13 = iVar13 + 1;
                if (piVar14[5] <= iVar13) goto LAB_0006398a;
              }
              if (cVar1 == '\x06') goto LAB_000638a4;
              if (cVar1 != '\t') goto LAB_00063864;
              iVar13 = iVar13 + 1;
            } while (iVar13 < piVar14[5]);
          }
LAB_0006398a:
          FUN_0001cfe0(iVar3,local_4c);
          __s = *(char **)*piVar14;
          if (__s == (char *)0x0) {
            iVar13 = 0x49;
            local_80 = 0;
          }
          else {
            local_80 = strlen(__s);
            local_80 = local_80 & 0x3fffffff;
            iVar13 = local_80 + 0x49;
          }
          if (cVar1 == '\x06') {
            local_2c = local_80;
            local_30 = __s;
            iVar12 = FUN_0001dc88(iVar3,0x53,"FOREIGN KEY constraint failed");
            if (iVar12 != 0) {
              *(undefined1 *)(iVar12 + 1) = 2;
            }
            uVar7 = FUN_0002e494(*param_1,0,iVar12);
            uVar8 = FUN_0002e128(iVar3,0,&local_30,0);
            local_84 = FUN_0002e5c4(param_1,uVar7,uVar8,local_88,0,0,0,0,0,0);
            iVar12 = *(int *)(iVar3 + 0x100) + 1;
            *(int *)(iVar3 + 0x100) = iVar12;
            iVar13 = FUN_0001d698(iVar3,iVar12,iVar13,0);
            if (iVar13 == 0) {
              *(int *)(iVar3 + 0x100) = *(int *)(iVar3 + 0x100) + -1;
              puVar11 = (undefined1 *)0x0;
              goto LAB_00063716;
            }
            puVar11 = (undefined1 *)(iVar13 + 0x24);
            *(void **)(iVar13 + 0x30) = (void *)(iVar13 + 0x48);
            *(undefined1 **)(iVar13 + 0x1c) = puVar11;
            memcpy((void *)(iVar13 + 0x48),__s,local_80);
LAB_00063b42:
            *(undefined4 *)(iVar13 + 0x34) = 0;
            uVar7 = FUN_00027d90(iVar3,local_6c,1);
            *(undefined4 *)(iVar13 + 0x38) = uVar7;
            uVar7 = FUN_00027e74(iVar3,local_84,1);
            *(undefined4 *)(iVar13 + 0x2c) = uVar7;
            if (local_74 != 0) {
              local_88 = 0;
LAB_00063a24:
              local_74 = FUN_00036d18(param_1,0x13,local_74,0,0);
              if (local_74 == 0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_00027b68(iVar3,local_74,1,0);
              }
              *(undefined4 *)(iVar13 + 0xc) = uVar7;
              goto LAB_00063700;
            }
            *(int *)(iVar3 + 0x100) = *(int *)(iVar3 + 0x100) + -1;
LAB_00063722:
            if (local_6c != 0) {
LAB_00063726:
              FUN_00025ccc(iVar3,local_6c);
            }
            if (local_84 != 0) {
              FUN_00025be8(iVar3,local_84,1);
            }
          }
          else {
            iVar12 = *(int *)(iVar3 + 0x100) + 1;
            *(int *)(iVar3 + 0x100) = iVar12;
            iVar13 = FUN_0001d698(iVar3,iVar12,iVar13,0);
            if (iVar13 == 0) {
              puVar11 = (undefined1 *)0x0;
              local_84 = 0;
LAB_00063700:
              *(int *)(iVar3 + 0x100) = *(int *)(iVar3 + 0x100) + -1;
              if (local_88 != 0) {
                FUN_00025c58(iVar3,local_88);
              }
LAB_00063716:
              if (local_74 != 0) {
                FUN_00025c58(iVar3,local_74);
              }
              goto LAB_00063722;
            }
            puVar11 = (undefined1 *)(iVar13 + 0x24);
            *(void **)(iVar13 + 0x30) = (void *)(iVar13 + 0x48);
            *(undefined1 **)(iVar13 + 0x1c) = puVar11;
            memcpy((void *)(iVar13 + 0x48),__s,local_80);
            if (local_88 == 0) {
              local_84 = local_88;
              goto LAB_00063b42;
            }
            uVar7 = FUN_00027b68(iVar3,local_88,1,0);
            *(undefined4 *)(iVar13 + 0x34) = uVar7;
            uVar7 = FUN_00027d90(iVar3,local_6c,1);
            *(undefined4 *)(iVar13 + 0x38) = uVar7;
            uVar7 = FUN_00027e74(iVar3,0,1);
            *(undefined4 *)(iVar13 + 0x2c) = uVar7;
            if (local_74 != 0) {
              local_84 = 0;
              goto LAB_00063a24;
            }
            *(int *)(iVar3 + 0x100) = *(int *)(iVar3 + 0x100) + -1;
            FUN_00025c58(iVar3,local_88);
            if (local_6c != 0) {
              local_84 = local_74;
              goto LAB_00063726;
            }
          }
          if (*(char *)(iVar3 + 0x45) == '\x01') {
            FUN_000261d8(iVar3,iVar13);
            break;
          }
          if (cVar1 == '\x06') {
            *puVar11 = 0x77;
LAB_00063762:
            if (param_3 == 0) {
              uVar9 = 0x6d;
            }
            else {
              uVar9 = 0x6e;
            }
            uVar7 = param_2[0x10];
            *(int *)(puVar11 + 4) = iVar13;
            *(undefined4 *)(iVar13 + 0x14) = uVar7;
            *(undefined4 *)(iVar13 + 0x18) = uVar7;
            piVar14[uVar10 + 7] = iVar13;
          }
          else {
            if ((cVar1 != '\t') || (param_3 != 0)) {
              *puVar11 = 0x6e;
              goto LAB_00063762;
            }
            uVar9 = 0x6d;
            *puVar11 = 0x6d;
            uVar7 = param_2[0x10];
            *(int *)(puVar11 + 4) = iVar13;
            *(undefined4 *)(iVar13 + 0x14) = uVar7;
            *(undefined4 *)(iVar13 + 0x18) = uVar7;
            piVar14[7] = iVar13;
          }
          *(undefined1 *)(iVar13 + 8) = uVar9;
        }
        FUN_000635e0(param_1,iVar13,param_2,param_4,2,0);
        piVar14 = (int *)piVar14[3];
        if (piVar14 == (int *)0x0) {
          return;
        }
      }
      piVar14 = (int *)piVar14[3];
    } while (piVar14 != (int *)0x0);
  }
  return;
}
