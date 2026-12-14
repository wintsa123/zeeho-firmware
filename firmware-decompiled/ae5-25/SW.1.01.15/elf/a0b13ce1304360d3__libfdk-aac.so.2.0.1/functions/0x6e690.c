// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072108、FUN_00072bf0、FUN_00072f7c、FUN_000a77d8、FUN_0006dcf8，操作全局量 UNK_000be248、LAB_0006e74e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006e690
// 地址：0x6e690
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006e690(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  int iVar14;
  int local_38;
  undefined4 local_34;
  uint local_30;
  uint uStack_2c;

  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  uVar8 = param_1[4];
  param_1[0x19] = uVar8;
  param_1[0x16] = *param_1;
  if (uVar8 < 0x6c41) {
    uVar13 = 0x20;
    cVar1 = *(char *)((int)param_1 + 0xe);
    iVar14 = 0x20;
    *(undefined1 *)((int)param_1 + 0x6b) = 0x20;
  }
  else {
    if (uVar8 < 0xd882) {
      iVar14 = 0x40;
    }
    else {
      iVar14 = 0;
    }
    cVar1 = *(char *)((int)param_1 + 0xe);
    uVar13 = (undefined1)iVar14;
    *(undefined1 *)((int)param_1 + 0x6b) = uVar13;
  }
  if ((*param_1 == 8) && (cVar1 == '\0')) {
    iVar11 = 0x800002;
  }
  else {
    iVar11 = 0;
    *(char *)(param_1 + 0x15) = cVar1;
  }
  cVar1 = *(char *)((int)param_1 + 0xd);
  uVar3 = 4;
  *(undefined1 *)(param_1 + 0x1b) = uVar13;
  param_1[0x2d] = param_1[7];
  *(bool *)((int)param_1 + 0x5d) = cVar1 == '\x02';
  pbVar9 = &UNK_000be248;
  param_1[0x2b] = param_1[2];
  uVar12 = (uint)*(byte *)(param_1 + 5);
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  *(undefined1 *)((int)param_1 + 0xab) = 0;
  param_1[0x2e] = 0;
  uVar8 = 1;
  *(char *)(param_1 + 0x2a) = (char)param_1[3];
  *(char *)((int)param_1 + 0xaa) = (char)param_1[3];
  param_1[0x18] = param_1[6];
  *(byte *)((int)param_1 + 0x6a) = *(byte *)(param_1 + 5);
  param_1[0x2f] = 1;
  do {
    if ((param_1[1] & 0xffU) == uVar3) {
      param_1[0x14] = param_1[1];
LAB_0006e74e:
      if (iVar11 != 0) {
        return iVar11;
      }
      *(char *)(param_1 + 0x17) = (char)param_1[8];
      if (uVar12 != 0) {
        if (cVar1 == '\x02') {
          uVar8 = uVar12 * 3;
          param_1[0x20] = uVar12;
          param_1[0x1e] = uVar8;
        }
        else {
          param_1[0x20] = 0;
        }
        param_1[0x1c] = uVar12 * iVar14;
        uVar3 = uVar8;
        if (cVar1 != '\x02') {
          uVar8 = uVar12 * 2;
          param_1[0x1e] = uVar8;
          uVar3 = uVar12 * 3;
        }
        param_1[0x1f] = uVar8 - (uVar3 >> 1);
        FUN_00072108(param_1[0x14],iVar14,param_1[0x85]);
        if ((uint)param_1[0x2b] < 3) {
          param_1[0x6b] = param_1[0x2b];
          *(char *)(param_1 + 0x6a) = (char)param_1[0x14];
          *(char *)((int)param_1 + 0x1a9) = (char)param_1[0x2a];
          *(undefined1 *)((int)param_1 + 0x1aa) = *(undefined1 *)((int)param_1 + 0xa9);
          *(char *)((int)param_1 + 0x1b5) = (char)param_1[0x1b];
          if (param_1[0x16] == 8) {
            param_1[0x6c] = 8;
            *(undefined1 *)(param_1 + 0x6d) = 2;
            iVar14 = FUN_00072bf0(param_1[0x77],param_1 + 0x6a,param_1[0x85],
                                  *(undefined1 *)((int)param_1 + 0x5d));
            if (iVar14 != 0) {
              return iVar14;
            }
            local_34._1_2_ = local_34._2_2_;
            iVar14 = FUN_00072f7c(param_1[0x77],&local_34);
            if (iVar14 != 0) {
              return iVar14;
            }
            *(char *)(param_1 + 0x1a) = local_34._2_1_;
            *(undefined1 *)((int)param_1 + 0x69) = local_34._1_1_;
            if (local_34._2_1_ != '\0') {
              puVar10 = (undefined4 *)(param_1[0x87] + -4);
              iVar14 = 0;
              do {
                puVar10 = puVar10 + 1;
                *puVar10 = 9;
                iVar14 = iVar14 + 1;
              } while (iVar14 < (int)(uint)*(byte *)(param_1 + 0x1a));
              if (*(byte *)(param_1 + 0x1a) != 0) {
                iVar14 = 0;
                do {
                  iVar11 = *(int *)(param_1[0x72] + iVar14 * 4);
                  iVar14 = iVar14 + 1;
                  uVar8 = *(uint *)(iVar11 + 0x38) & 0xfffffff6 | 0x10;
                  *(uint *)(iVar11 + 0x38) = uVar8;
                  uVar13 = *(undefined1 *)((int)param_1 + 0x6b);
                  iVar11 = FUN_000a77d8(iVar11,*(undefined4 *)(iVar11 + 4),1,uVar13,uVar13,uVar13,
                                        uVar8);
                  if (iVar11 != 0) {
                    return 0x8000;
                  }
                } while (iVar14 < (int)(uint)*(byte *)(param_1 + 0x1a));
                iVar14 = 0;
                piVar7 = param_1 + 0x73;
                if (*(byte *)(param_1 + 0x1a) != 0) {
                  do {
                    iVar14 = iVar14 + 1;
                    iVar11 = FUN_0006dcf8(*piVar7,param_1[0x19]);
                    if (iVar11 != 0) {
                      return iVar11;
                    }
                    piVar7 = piVar7 + 1;
                  } while (iVar14 < (int)(uint)*(byte *)(param_1 + 0x1a));
                }
              }
            }
            bVar2 = *(byte *)((int)param_1 + 0x6b);
            local_34 = (uint)*(byte *)((int)param_1 + 0x6a);
            local_38 = 0;
            iVar14 = FUN_000a46ec((uint)bVar2 * 0xd7a,param_1[0x19],&local_38);
            if ((int)(local_38 - 0x1fU) < 1) {
              uVar8 = iVar14 >> (0x1fU - local_38 & 0xff);
            }
            else {
              uVar8 = iVar14 << (local_38 - 0x1fU & 0xff);
            }
            if (uVar8 < bVar2) {
              local_30 = (uint)(byte)(&DAT_000be250)[uVar8];
            }
            else {
              local_30 = 0xffffffff;
            }
            uStack_2c = (uint)*(byte *)(param_1 + 0x1b);
            iVar14 = 0;
            piVar7 = param_1 + 0x75;
            if ((char)param_1[0x1a] != '\0') {
              do {
                iVar14 = iVar14 + 1;
                iVar11 = FUN_00071c6c(*piVar7,&local_34,1);
                if (iVar11 != 0) {
                  return iVar11;
                }
                piVar7 = piVar7 + 1;
              } while (iVar14 < (int)(uint)*(byte *)(param_1 + 0x1a));
            }
            local_34 = (uint)*(byte *)((int)param_1 + 0x6a);
            local_30 = (uint)*(byte *)((int)param_1 + 0x5d);
            iVar14 = FUN_0006de9c(param_1[0x12],&local_34);
            if (iVar14 != 0) {
              return iVar14;
            }
            iVar14 = FUN_00072be4(param_1[0x79],param_1[0x16]);
            if (iVar14 != 0) {
              return iVar14;
            }
            iVar14 = FUN_00072a38(param_1[0x7a],param_1[0x79],param_1 + 0x86);
            if (iVar14 != 0) {
              return iVar14;
            }
            if ((char)param_1[0x1a] != '\0') {
              piVar7 = (int *)(param_1[0x87] + -4);
              iVar14 = 0;
              do {
                piVar7 = piVar7 + 1;
                iVar14 = iVar14 + 1;
                *piVar7 = *piVar7 + param_1[0x86];
              } while (iVar14 < (int)(uint)*(byte *)(param_1 + 0x1a));
            }
            if ((char)param_1[0x15] != '\0') {
              iVar14 = param_1[0x7c];
              uVar4 = FUN_00072bc0(param_1[0x7a]);
              iVar11 = param_1[0x86];
              uVar5 = FUN_00072bc8(param_1[0x7a]);
              iVar14 = FUN_0006d468(iVar14,uVar4,iVar11,uVar5,param_1[0x86],param_1[0x1c]);
              if (iVar14 != 0) {
                return iVar14;
              }
            }
            iVar14 = FUN_0006c7bc(param_1[0x78]);
            if (iVar14 != 0) {
              return iVar14;
            }
            piVar7 = (int *)FUN_0006c7dc(param_1[0x78]);
            if (piVar7 == (int *)0x0) {
              return 0x80;
            }
            iVar14 = FUN_00072f7c(param_1[0x77],&local_34);
            if (iVar14 != 0) {
              return iVar14;
            }
            FUN_000a8b30(piVar7,0x30);
            bVar2 = *(byte *)(param_1 + 0x6a);
            iVar14 = param_1[0x16];
            piVar7[2] = (uint)bVar2;
            piVar7[8] = local_34 & 0xff;
            piVar7[9] = local_34 >> 8 & 0xff;
            piVar7[10] = local_34 >> 0x10 & 0xff;
            piVar7[0xb] = (uint)bVar2;
            if (iVar14 == 8) {
              iVar14 = param_1[0x19];
              piVar7[3] = 7;
              uVar8 = param_1[0x2b];
              *piVar7 = iVar14;
              bVar2 = *(byte *)((int)param_1 + 0x6a);
              piVar7[7] = 0;
              piVar7[1] = bVar2 - 1;
              if (2 < uVar8) {
                piVar7[4] = -1;
                return 0x800002;
              }
              piVar7[4] = uVar8;
              iVar14 = FUN_00072bcc(param_1[0x7a]);
              piVar7[5] = iVar14;
              piVar7[6] = 0;
              uVar4 = FUN_0006c7dc(param_1[0x78]);
              iVar14 = FUN_0006c7e0(uVar4,param_1[0x6f],0x40,param_1 + 0x6e);
              if (iVar14 != 0) {
                return iVar14;
              }
              param_1[0x2c] = param_2;
              iVar14 = FUN_0006cfd4(param_1[0x7b],*(undefined1 *)((int)param_1 + 0x6b),param_1[0x1c]
                                    ,param_2,param_1[0x2d]);
              if (iVar14 != 0) {
                return iVar14;
              }
              FUN_0006d1f0(param_1[0x7b],0);
              FUN_0006d200(param_1[0x7b],(char)param_1[0x15] != '\0');
              FUN_0006d238(param_1[0x7b],1);
              iVar14 = FUN_0006cff8(param_1[0x7b]);
              if (iVar14 != 0) {
                return iVar14;
              }
              iVar14 = FUN_0006d254(param_1[0x7b]);
              param_1[0x25] = iVar14;
              iVar14 = FUN_0006d248(param_1[0x7b]);
              param_1[0x23] = iVar14;
              iVar14 = FUN_0006d24c(param_1[0x7b]);
              param_1[0x26] = 0;
              param_1[0x27] = param_1[0x25] + -1;
              param_1[0x24] = iVar14;
              if ((param_1[0x16] == 8) && ((param_1[0x25] + -1 != 0 || (param_1[0x23] != 0)))) {
                return 0x800000;
              }
              iVar14 = FUN_0006d25c(param_1[0x7b]);
              param_1[0x28] = iVar14;
              iVar14 = FUN_0006d258(param_1[0x7b]);
              param_1[0x2e] = 0;
              param_1[0x2f] = 1;
              param_1[0x22] = iVar14;
              for (iVar14 = 0; iVar14 < param_1[0x25] + -1; iVar14 = iVar14 + 1) {
                puVar6 = (undefined1 *)FUN_0006ca10(param_1[0x78],0);
                if (puVar6 == (undefined1 *)0x0) {
                  return 0x80;
                }
                puVar6[4] = 1;
                puVar6[1] = 1;
                *puVar6 = 0;
                FUN_0006ca24(*(undefined4 *)(param_1[0x84] + iVar14 * 4),0x4000,
                             param_1[0x21] + iVar14 * 4,param_1[0x78]);
              }
              if ((((param_1[0x22] < 0x401) && (param_1[0x23] < 0x1001)) && (param_1[0x24] < 6)) &&
                 (param_1[0x25] < 2)) {
                param_1[0x13] = 0;
                param_1[0x1d] = (uint)*(byte *)(param_1 + 0x1a) * param_1[0x1c];
                return 0;
              }
              return 0x8000;
            }
          }
        }
      }
      return 0x800002;
    }
    if (pbVar9 == &UNK_000be24f) {
      param_1[0x14] = 0;
      goto LAB_0006e74e;
    }
    pbVar9 = pbVar9 + 1;
    uVar3 = (uint)*pbVar9;
  } while( true );
}
