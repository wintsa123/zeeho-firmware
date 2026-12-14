// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000b7b48、DAT_000b83b8，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00037d70
// 地址：0x37d70
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00037d70(short *param_1,int param_2,int param_3,uint *param_4)

{
  ushort uVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint local_38 [5];

  if (param_3 - 1U < 0xb) {
    iVar3 = param_2 >> 1;
    iVar9 = param_2 >> 2;
    switch(param_3) {
    case 1:
      if (0 < param_2) {
        psVar11 = param_1 + (param_2 - 1U & 0xfffffffc) + 4;
        do {
          iVar9 = *param_1 * 0x1b + (param_1[2] + 1) * 3 + (param_1[1] + 1) * 9 + param_1[3] + 0x1c;
          uVar1 = *(ushort *)(&DAT_000b7b48 + iVar9 * 2);
          uVar10 = *(uint *)(&DAT_000b83b8 + iVar9 * 4) >> 0x10;
          if (param_4 != (uint *)0x0) {
            uVar12 = param_4[1];
            uVar5 = (&DAT_000c5e24)[uVar10];
            uVar6 = (uVar12 - 0x20) + uVar10;
            if (uVar10 + uVar12 < 0x20) {
              param_4[1] = uVar10 + uVar12;
              *param_4 = uVar1 & uVar5 | *param_4 << (uVar10 & 0xff);
            }
            else {
              uVar5 = uVar1 & uVar5;
              uVar10 = 0;
              if (uVar12 != 0) {
                uVar10 = *param_4 << (0x20 - uVar12 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar10 | uVar5 >> (uVar6 & 0xff),0x20);
              *param_4 = uVar5;
              param_4[1] = uVar6;
            }
          }
          param_1 = param_1 + 4;
        } while (psVar11 != param_1);
      }
      break;
    case 2:
      if (0 < param_2) {
        psVar11 = param_1 + (param_2 - 1U & 0xfffffffc) + 4;
        do {
          iVar9 = (param_1[2] + 1) * 3 + *param_1 * 0x1b + (param_1[1] + 1) * 9 + param_1[3] + 0x1c;
          uVar1 = *(ushort *)(&DAT_000b7aa4 + iVar9 * 2);
          uVar10 = (uint)*(ushort *)(&DAT_000b83b8 + iVar9 * 4);
          if (param_4 != (uint *)0x0) {
            uVar12 = param_4[1];
            uVar5 = (&DAT_000c5e24)[uVar10];
            uVar6 = (uVar12 - 0x20) + uVar10;
            if (uVar10 + uVar12 < 0x20) {
              param_4[1] = uVar10 + uVar12;
              *param_4 = uVar1 & uVar5 | *param_4 << (uVar10 & 0xff);
            }
            else {
              uVar5 = uVar1 & uVar5;
              uVar10 = 0;
              if (uVar12 != 0) {
                uVar10 = *param_4 << (0x20 - uVar12 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar10 | uVar5 >> (uVar6 & 0xff),0x20);
              *param_4 = uVar5;
              param_4[1] = uVar6;
            }
          }
          param_1 = param_1 + 4;
        } while (psVar11 != param_1);
      }
      break;
    case 3:
      if (0 < iVar9) {
        param_1 = param_1 + 4;
        psVar11 = param_1 + iVar9 * 4;
        do {
          uVar12 = 0;
          uVar10 = 0;
          psVar4 = param_1 + -4;
          puVar14 = local_38;
          do {
            psVar2 = psVar4 + 1;
            uVar6 = (uint)*psVar4;
            uVar5 = (int)uVar6 >> 0x1f;
            uVar12 = uVar12 + (uVar6 != 0);
            uVar10 = (uVar10 << (uint)(uVar6 != 0)) - uVar5;
            *puVar14 = (uVar6 ^ uVar5) - uVar5 & 0xffff;
            psVar4 = psVar2;
            puVar14 = puVar14 + 1;
          } while (psVar2 != param_1);
          iVar9 = local_38[3] + local_38[0] * 0x1b + local_38[2] * 3 + local_38[1] * 9;
          uVar10 = (uint)*(ushort *)(&DAT_000b7a00 + iVar9 * 2) << (uVar12 & 0xff) | uVar10;
          uVar12 = uVar12 + (*(uint *)(&DAT_000b8274 + iVar9 * 4) >> 0x10);
          if (param_4 != (uint *)0x0) {
            uVar6 = param_4[1];
            uVar5 = (&DAT_000c5e24)[uVar12];
            if (uVar12 + uVar6 < 0x20) {
              param_4[1] = uVar12 + uVar6;
              *param_4 = *param_4 << (uVar12 & 0xff) | uVar10 & uVar5;
            }
            else {
              uVar10 = uVar10 & uVar5;
              uVar12 = (uVar6 - 0x20) + uVar12;
              uVar5 = 0;
              if (uVar6 != 0) {
                uVar5 = *param_4 << (0x20 - uVar6 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar5 | uVar10 >> (uVar12 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar12;
            }
          }
          param_1 = param_1 + 4;
        } while (psVar11 != param_1);
      }
      break;
    case 4:
      if (0 < param_2) {
        psVar11 = param_1 + 4;
        do {
          uVar12 = 0;
          uVar10 = 0;
          psVar4 = psVar11 + -4;
          puVar14 = local_38;
          do {
            psVar2 = psVar4 + 1;
            uVar6 = (uint)*psVar4;
            uVar5 = (int)uVar6 >> 0x1f;
            uVar12 = uVar12 + (uVar6 != 0);
            uVar10 = (uVar10 << (uint)(uVar6 != 0)) - uVar5;
            *puVar14 = (uVar6 ^ uVar5) - uVar5 & 0xffff;
            psVar4 = psVar2;
            puVar14 = puVar14 + 1;
          } while (psVar2 != psVar11);
          iVar9 = local_38[3] + local_38[0] * 0x1b + local_38[2] * 3 + local_38[1] * 9;
          uVar5 = uVar12 + *(ushort *)(&DAT_000b8274 + iVar9 * 4);
          uVar10 = (uint)*(ushort *)(&DAT_000b795c + iVar9 * 2) << (uVar12 & 0xff) | uVar10;
          if (param_4 != (uint *)0x0) {
            uVar12 = param_4[1];
            uVar6 = (&DAT_000c5e24)[uVar5];
            if (uVar5 + uVar12 < 0x20) {
              param_4[1] = uVar5 + uVar12;
              *param_4 = *param_4 << (uVar5 & 0xff) | uVar10 & uVar6;
            }
            else {
              uVar10 = uVar10 & uVar6;
              uVar5 = (uVar12 - 0x20) + uVar5;
              if (uVar12 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *param_4 << (0x20 - uVar12 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar12 | uVar10 >> (uVar5 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar5;
            }
          }
          psVar11 = psVar11 + 4;
        } while (param_1 + (param_2 - 1U & 0xfffffffc) + 8 != psVar11);
      }
      break;
    case 5:
      if (0 < iVar9) {
        param_1 = param_1 + 4;
        psVar11 = param_1 + iVar9 * 4;
        do {
          iVar9 = (param_1[-2] + 4) * 9 + param_1[-1] + 4;
          iVar3 = (param_1[-4] + 4) * 9 + param_1[-3] + 4;
          uVar10 = ((uint)*(ushort *)(&DAT_000b78b8 + iVar3 * 2) <<
                   (*(uint *)(&DAT_000b8130 + iVar9 * 4) >> 0x10 & 0xff)) +
                   (uint)*(ushort *)(&DAT_000b78b8 + iVar9 * 2);
          uVar12 = (*(uint *)(&DAT_000b8130 + iVar9 * 4) >> 0x10) +
                   (*(uint *)(&DAT_000b8130 + iVar3 * 4) >> 0x10);
          if (param_4 != (uint *)0x0) {
            uVar5 = param_4[1];
            uVar6 = (&DAT_000c5e24)[uVar12];
            uVar8 = (uVar5 - 0x20) + uVar12;
            if (uVar12 + uVar5 < 0x20) {
              param_4[1] = uVar12 + uVar5;
              *param_4 = *param_4 << (uVar12 & 0xff) | uVar10 & uVar6;
            }
            else {
              uVar10 = uVar10 & uVar6;
              uVar12 = 0;
              if (uVar5 != 0) {
                uVar12 = *param_4 << (0x20 - uVar5 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar12 | uVar10 >> (uVar8 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar8;
            }
          }
          param_1 = param_1 + 4;
        } while (psVar11 != param_1);
      }
      break;
    case 6:
      if (0 < iVar9) {
        param_1 = param_1 + 4;
        psVar11 = param_1 + iVar9 * 4;
        do {
          iVar9 = (param_1[-4] + 4) * 9 + param_1[-3] + 4;
          iVar3 = (param_1[-2] + 4) * 9 + param_1[-1] + 4;
          uVar12 = (uint)*(ushort *)(&DAT_000b8130 + iVar9 * 4) +
                   (uint)*(ushort *)(&DAT_000b8130 + iVar3 * 4);
          uVar10 = (uint)*(ushort *)(&DAT_000b7814 + iVar3 * 2) +
                   ((uint)*(ushort *)(&DAT_000b7814 + iVar9 * 2) <<
                   (*(ushort *)(&DAT_000b8130 + iVar3 * 4) & 0xff));
          if (param_4 != (uint *)0x0) {
            uVar5 = param_4[1];
            uVar6 = (&DAT_000c5e24)[uVar12];
            uVar8 = (uVar5 - 0x20) + uVar12;
            if (uVar12 + uVar5 < 0x20) {
              param_4[1] = uVar12 + uVar5;
              *param_4 = *param_4 << (uVar12 & 0xff) | uVar10 & uVar6;
            }
            else {
              uVar10 = uVar10 & uVar6;
              if (uVar5 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *param_4 << (0x20 - uVar5 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar12 | uVar10 >> (uVar8 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar8;
            }
          }
          param_1 = param_1 + 4;
        } while (psVar11 != param_1);
      }
      break;
    case 7:
      if (0 < iVar3) {
        param_1 = param_1 + 2;
        psVar11 = param_1 + iVar3 * 2;
        do {
          uVar12 = (uint)param_1[-2];
          uVar8 = (uint)param_1[-1];
          uVar10 = (int)uVar8 >> 0x1f;
          uVar5 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f) & 0xffff;
          uVar6 = (uint)(uVar8 != 0);
          iVar9 = (uVar12 >> 0x1f) << uVar6;
          if (uVar5 != 0) {
            uVar6 = uVar6 + 1;
          }
          iVar3 = uVar5 * 8 + ((uVar8 ^ uVar10) - uVar10 & 0xffff);
          uVar10 = (uint)*(ushort *)(&DAT_000b7794 + iVar3 * 2) << uVar6 | iVar9 - uVar10;
          uVar6 = uVar6 + (*(uint *)(&DAT_000b8030 + iVar3 * 4) >> 0x10);
          if (param_4 != (uint *)0x0) {
            uVar12 = param_4[1];
            uVar8 = (&DAT_000c5e24)[uVar6];
            uVar5 = (uVar12 - 0x20) + uVar6;
            if (uVar6 + uVar12 < 0x20) {
              param_4[1] = uVar6 + uVar12;
              *param_4 = *param_4 << (uVar6 & 0xff) | uVar10 & uVar8;
            }
            else {
              uVar10 = uVar10 & uVar8;
              if (uVar12 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *param_4 << (0x20 - uVar12 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar12 | uVar10 >> (uVar5 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar5;
            }
          }
          param_1 = param_1 + 2;
        } while (psVar11 != param_1);
      }
      break;
    case 8:
      if (0 < iVar3) {
        param_1 = param_1 + 2;
        psVar11 = param_1 + iVar3 * 2;
        do {
          uVar12 = (uint)param_1[-2];
          uVar8 = (uint)param_1[-1];
          uVar10 = (int)uVar8 >> 0x1f;
          uVar5 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f) & 0xffff;
          uVar6 = (uint)(uVar8 != 0);
          iVar9 = (uVar12 >> 0x1f) << uVar6;
          if (uVar5 != 0) {
            uVar6 = uVar6 + 1;
          }
          iVar3 = uVar5 * 8 + ((uVar8 ^ uVar10) - uVar10 & 0xffff);
          uVar12 = uVar6 + *(ushort *)(&DAT_000b8030 + iVar3 * 4);
          uVar10 = (uint)*(ushort *)(&DAT_000b7714 + iVar3 * 2) << uVar6 | iVar9 - uVar10;
          if (param_4 != (uint *)0x0) {
            uVar5 = param_4[1];
            uVar8 = (&DAT_000c5e24)[uVar12];
            uVar6 = (uVar5 - 0x20) + uVar12;
            if (uVar12 + uVar5 < 0x20) {
              param_4[1] = uVar12 + uVar5;
              *param_4 = *param_4 << (uVar12 & 0xff) | uVar10 & uVar8;
            }
            else {
              uVar10 = uVar10 & uVar8;
              if (uVar5 == 0) {
                uVar12 = 0;
              }
              else {
                uVar12 = *param_4 << (0x20 - uVar5 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar12 | uVar10 >> (uVar6 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar6;
            }
          }
          param_1 = param_1 + 2;
        } while (psVar11 != param_1);
      }
      break;
    case 9:
      if (0 < iVar3) {
        param_1 = param_1 + 2;
        psVar11 = param_1 + iVar3 * 2;
        do {
          uVar5 = (uint)param_1[-2];
          uVar8 = (uint)param_1[-1];
          uVar6 = (uint)(uVar8 != 0);
          uVar10 = (int)uVar8 >> 0x1f;
          uVar12 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f) & 0xffff;
          iVar9 = (uVar5 >> 0x1f) << uVar6;
          if (uVar12 != 0) {
            uVar6 = uVar6 + 1;
          }
          iVar3 = uVar12 * 0xd + ((uVar8 ^ uVar10) - uVar10 & 0xffff);
          uVar10 = (uint)*(ushort *)(&DAT_000b75c0 + iVar3 * 2) << uVar6 | iVar9 - uVar10;
          uVar6 = uVar6 + (*(uint *)(&DAT_000b7d8c + iVar3 * 4) >> 0x10);
          if (param_4 != (uint *)0x0) {
            uVar12 = param_4[1];
            uVar8 = (&DAT_000c5e24)[uVar6];
            uVar5 = (uVar12 - 0x20) + uVar6;
            if (uVar6 + uVar12 < 0x20) {
              param_4[1] = uVar6 + uVar12;
              *param_4 = uVar10 & uVar8 | *param_4 << (uVar6 & 0xff);
            }
            else {
              uVar10 = uVar10 & uVar8;
              uVar6 = 0;
              if (uVar12 != 0) {
                uVar6 = *param_4 << (0x20 - uVar12 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar6 | uVar10 >> (uVar5 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar5;
            }
          }
          param_1 = param_1 + 2;
        } while (psVar11 != param_1);
      }
      break;
    case 10:
      if (0 < iVar3) {
        param_1 = param_1 + 2;
        psVar11 = param_1 + iVar3 * 2;
        do {
          uVar6 = (uint)param_1[-2];
          uVar8 = (uint)param_1[-1];
          uVar5 = (uint)(uVar8 != 0);
          uVar10 = (int)uVar8 >> 0x1f;
          uVar12 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f) & 0xffff;
          iVar9 = (uVar6 >> 0x1f) << uVar5;
          if (uVar12 != 0) {
            uVar5 = uVar5 + 1;
          }
          iVar3 = uVar12 * 0xd + ((uVar8 ^ uVar10) - uVar10 & 0xffff);
          uVar12 = uVar5 + *(ushort *)(&DAT_000b7d8c + iVar3 * 4);
          uVar10 = (uint)*(ushort *)(&DAT_000b746c + iVar3 * 2) << uVar5 | iVar9 - uVar10;
          if (param_4 != (uint *)0x0) {
            uVar5 = param_4[1];
            uVar8 = (&DAT_000c5e24)[uVar12];
            uVar6 = (uVar5 - 0x20) + uVar12;
            if (uVar12 + uVar5 < 0x20) {
              param_4[1] = uVar12 + uVar5;
              *param_4 = uVar10 & uVar8 | *param_4 << (uVar12 & 0xff);
            }
            else {
              uVar10 = uVar10 & uVar8;
              uVar12 = 0;
              if (uVar5 != 0) {
                uVar12 = *param_4 << (0x20 - uVar5 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar12 | uVar10 >> (uVar6 & 0xff),0x20);
              *param_4 = uVar10;
              param_4[1] = uVar6;
            }
          }
          param_1 = param_1 + 2;
        } while (psVar11 != param_1);
      }
      break;
    case 0xb:
      if (0 < iVar3) {
        param_1 = param_1 + 2;
        psVar11 = param_1 + iVar3 * 2;
        do {
          uVar8 = (uint)param_1[-2];
          uVar5 = (uint)param_1[-1];
          uVar10 = (int)uVar5 >> 0x1f;
          uVar6 = (uint)(uVar5 != 0);
          uVar12 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f) & 0xffff;
          uVar13 = (uVar5 ^ uVar10) - uVar10 & 0xffff;
          iVar9 = (uVar8 >> 0x1f) << uVar6;
          uVar5 = uVar12;
          if (0xf < uVar12) {
            uVar5 = 0x10;
          }
          uVar8 = uVar13;
          if (0xf < uVar13) {
            uVar8 = 0x10;
          }
          if (uVar12 != 0) {
            uVar6 = uVar6 + 1;
          }
          uVar7 = uVar6 + (byte)(&DAT_000b7c68)[uVar8 + uVar5 * 0x11];
          uVar10 = iVar9 - uVar10 |
                   (uint)*(ushort *)(&DAT_000b71a0 + (uVar5 * 0x11 + uVar8) * 2) << uVar6;
          if (param_4 != (uint *)0x0) {
            uVar6 = param_4[1];
            uVar5 = (&DAT_000c5e24)[uVar7];
            if (uVar7 + uVar6 < 0x20) {
              param_4[1] = uVar7 + uVar6;
              *param_4 = *param_4 << (uVar7 & 0xff) | uVar10 & uVar5;
            }
            else {
              uVar10 = uVar10 & uVar5;
              uVar7 = uVar7 + (uVar6 - 0x20);
              uVar5 = 0;
              if (uVar6 != 0) {
                uVar5 = *param_4 << (0x20 - uVar6 & 0xff);
              }
              FUN_00099f5c(param_4 + 2,uVar10 >> (uVar7 & 0xff) | uVar5,0x20);
              *param_4 = uVar10;
              param_4[1] = uVar7;
            }
          }
          iVar9 = 2;
          while( true ) {
            if (0xf < uVar12) {
              uVar10 = (int)uVar12 >> 1;
              if (uVar12 < 0x20) {
                uVar10 = 5;
                iVar3 = 0x10;
                uVar5 = 0;
              }
              else {
                uVar5 = 4;
                do {
                  uVar6 = uVar5;
                  uVar10 = (int)uVar10 >> 1;
                  uVar5 = uVar6 + 1;
                } while (0xf < uVar10);
                iVar3 = 1 << (uVar5 & 0xff);
                uVar10 = uVar5 * 2 - 3;
                uVar5 = (1 << (uVar6 - 2 & 0xff)) + -2 << (uVar5 & 0xff);
              }
              uVar5 = uVar12 - iVar3 | uVar5;
              if (param_4 != (uint *)0x0) {
                uVar12 = param_4[1];
                uVar6 = (&DAT_000c5e24)[uVar10];
                if (uVar12 + uVar10 < 0x20) {
                  param_4[1] = uVar12 + uVar10;
                  *param_4 = uVar5 & uVar6 | *param_4 << (uVar10 & 0xff);
                }
                else {
                  uVar5 = uVar5 & uVar6;
                  uVar10 = (uVar12 - 0x20) + uVar10;
                  uVar6 = 0;
                  if (uVar12 != 0) {
                    uVar6 = *param_4 << (0x20 - uVar12 & 0xff);
                  }
                  FUN_00099f5c(param_4 + 2,uVar6 | uVar5 >> (uVar10 & 0xff),0x20);
                  *param_4 = uVar5;
                  param_4[1] = uVar10;
                }
              }
            }
            if (iVar9 == 1) break;
            iVar9 = 1;
            uVar12 = uVar13;
          }
          param_1 = param_1 + 2;
        } while (psVar11 != param_1);
      }
    }
  }
  return 0;
}
