// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000feab4、LAB_000feaa6，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000fe588
// 地址：0xfe588
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fe588(int *param_1,int *param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar13;
  int *piVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;

  if (param_4 < 1) {
switchD_000fe5b8_default:
    if (param_4 < param_3) {
      piVar1 = param_2 + param_4;
      iVar19 = param_4;
      do {
        iVar6 = (param_2 + param_4)[param_4 * -2 + iVar19];
        switch(param_4) {
        case 9:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000feab4;
        case 10:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000feaa6;
        case 0xb:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea98;
        case 0xc:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea8a;
        case 0xd:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea7c;
        case 0xe:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea6e;
        case 0xf:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea60;
        case 0x10:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea52;
        case 0x11:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea44;
        case 0x12:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea36;
        case 0x13:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea28;
        case 0x14:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea1a;
        case 0x15:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fea0c;
        case 0x16:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9fe;
        case 0x17:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9f0;
        case 0x18:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9e2;
        case 0x19:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9d4;
        case 0x1a:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9c6;
        case 0x1b:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9b8;
        case 0x1c:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe9aa;
        case 0x1d:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe99c;
        case 0x1e:
          iVar7 = 0;
          iVar2 = 0;
          goto LAB_000fe98e;
        case 0x1f:
          iVar7 = 0;
          iVar2 = 0;
          break;
        case 0x20:
          iVar2 = param_5[0x1f] * iVar6;
          iVar6 = piVar1[-0x1f];
          iVar7 = iVar6 * param_5[0x1f];
          break;
        default:
          iVar6 = *piVar1;
          iVar7 = 0;
          goto LAB_000feb40;
        }
        iVar2 = iVar6 * param_5[0x1e] + iVar2;
        iVar6 = piVar1[-0x1e];
        iVar7 = iVar6 * param_5[0x1e] + iVar7;
LAB_000fe98e:
        iVar2 = iVar6 * param_5[0x1d] + iVar2;
        iVar6 = piVar1[-0x1d];
        iVar7 = iVar6 * param_5[0x1d] + iVar7;
LAB_000fe99c:
        iVar2 = iVar6 * param_5[0x1c] + iVar2;
        iVar6 = piVar1[-0x1c];
        iVar7 = iVar6 * param_5[0x1c] + iVar7;
LAB_000fe9aa:
        iVar2 = iVar6 * param_5[0x1b] + iVar2;
        iVar6 = piVar1[-0x1b];
        iVar7 = iVar6 * param_5[0x1b] + iVar7;
LAB_000fe9b8:
        iVar2 = iVar6 * param_5[0x1a] + iVar2;
        iVar6 = piVar1[-0x1a];
        iVar7 = iVar6 * param_5[0x1a] + iVar7;
LAB_000fe9c6:
        iVar2 = iVar6 * param_5[0x19] + iVar2;
        iVar6 = piVar1[-0x19];
        iVar7 = iVar6 * param_5[0x19] + iVar7;
LAB_000fe9d4:
        iVar2 = iVar6 * param_5[0x18] + iVar2;
        iVar6 = piVar1[-0x18];
        iVar7 = iVar6 * param_5[0x18] + iVar7;
LAB_000fe9e2:
        iVar2 = iVar6 * param_5[0x17] + iVar2;
        iVar6 = piVar1[-0x17];
        iVar7 = iVar6 * param_5[0x17] + iVar7;
LAB_000fe9f0:
        iVar2 = iVar6 * param_5[0x16] + iVar2;
        iVar6 = piVar1[-0x16];
        iVar7 = iVar6 * param_5[0x16] + iVar7;
LAB_000fe9fe:
        iVar2 = iVar6 * param_5[0x15] + iVar2;
        iVar6 = piVar1[-0x15];
        iVar7 = iVar6 * param_5[0x15] + iVar7;
LAB_000fea0c:
        iVar2 = iVar6 * param_5[0x14] + iVar2;
        iVar6 = piVar1[-0x14];
        iVar7 = iVar6 * param_5[0x14] + iVar7;
LAB_000fea1a:
        iVar2 = iVar6 * param_5[0x13] + iVar2;
        iVar6 = piVar1[-0x13];
        iVar7 = iVar6 * param_5[0x13] + iVar7;
LAB_000fea28:
        iVar2 = iVar6 * param_5[0x12] + iVar2;
        iVar6 = piVar1[-0x12];
        iVar7 = iVar6 * param_5[0x12] + iVar7;
LAB_000fea36:
        iVar2 = iVar6 * param_5[0x11] + iVar2;
        iVar6 = piVar1[-0x11];
        iVar7 = iVar6 * param_5[0x11] + iVar7;
LAB_000fea44:
        iVar2 = iVar6 * param_5[0x10] + iVar2;
        iVar6 = piVar1[-0x10];
        iVar7 = iVar6 * param_5[0x10] + iVar7;
LAB_000fea52:
        iVar2 = iVar6 * param_5[0xf] + iVar2;
        iVar6 = piVar1[-0xf];
        iVar7 = iVar6 * param_5[0xf] + iVar7;
LAB_000fea60:
        iVar2 = iVar6 * param_5[0xe] + iVar2;
        iVar6 = piVar1[-0xe];
        iVar7 = iVar6 * param_5[0xe] + iVar7;
LAB_000fea6e:
        iVar2 = iVar6 * param_5[0xd] + iVar2;
        iVar6 = piVar1[-0xd];
        iVar7 = iVar6 * param_5[0xd] + iVar7;
LAB_000fea7c:
        iVar2 = iVar6 * param_5[0xc] + iVar2;
        iVar6 = piVar1[-0xc];
        iVar7 = iVar6 * param_5[0xc] + iVar7;
LAB_000fea8a:
        iVar2 = iVar6 * param_5[0xb] + iVar2;
        iVar6 = piVar1[-0xb];
        iVar7 = iVar6 * param_5[0xb] + iVar7;
LAB_000fea98:
        iVar2 = iVar6 * param_5[10] + iVar2;
        iVar6 = piVar1[-10];
        iVar7 = iVar6 * param_5[10] + iVar7;
LAB_000feaa6:
        iVar2 = iVar6 * param_5[9] + iVar2;
        iVar6 = piVar1[-9];
        iVar7 = iVar6 * param_5[9] + iVar7;
LAB_000feab4:
        iVar6 = *piVar1 - (*param_5 * piVar1[-1] +
                           param_5[1] * piVar1[-2] +
                           param_5[2] * piVar1[-3] +
                           param_5[3] * piVar1[-4] +
                           param_5[4] * piVar1[-5] +
                           param_5[5] * piVar1[-6] +
                           param_5[6] * piVar1[-7] +
                           param_5[7] * piVar1[-8] + iVar6 * param_5[8] + iVar2 >> (param_6 & 0xff))
        ;
        iVar7 = *piVar1 * *param_5 +
                piVar1[-1] * param_5[1] +
                piVar1[-2] * param_5[2] +
                piVar1[-3] * param_5[3] +
                piVar1[-4] * param_5[4] +
                piVar1[-5] * param_5[5] +
                piVar1[-6] * param_5[6] + piVar1[-7] * param_5[7] + piVar1[-8] * param_5[8] + iVar7
                >> (param_6 & 0xff);
LAB_000feb40:
        param_1[iVar19] = iVar6;
        param_1[iVar19 + 1] = piVar1[1] - iVar7;
        iVar19 = iVar19 + 2;
        piVar1 = piVar1 + 2;
      } while (iVar19 < param_3);
    }
  }
  else {
    piVar1 = param_1 + -1;
    piVar12 = param_2;
    do {
      piVar13 = piVar12 + 1;
      piVar1 = piVar1 + 1;
      *piVar1 = *piVar12;
      piVar12 = piVar13;
    } while (param_2 + param_4 != piVar13);
    switch(param_4) {
    case 1:
      if (1 < param_3) {
        do {
          iVar19 = *param_5;
          iVar6 = param_2[param_4];
          param_1[param_4] = iVar6 - (param_2[param_4 + -1] * iVar19 >> (param_6 & 0xff));
          param_1[param_4 + 1] = param_2[param_4 + 1] - (iVar6 * iVar19 >> (param_6 & 0xff));
          param_4 = param_4 + 2;
        } while (param_4 < param_3);
      }
      break;
    case 2:
      if (2 < param_3) {
        piVar1 = param_2;
        do {
          iVar2 = piVar1[1];
          piVar12 = piVar1 + 2;
          iVar19 = *param_5;
          iVar6 = param_5[1];
          iVar7 = *piVar12;
          param_1[2] = iVar7 - (*piVar1 * iVar6 + iVar19 * iVar2 >> (param_6 & 0xff));
          param_1[3] = piVar1[3] - (iVar2 * iVar6 + iVar7 * iVar19 >> (param_6 & 0xff));
          piVar1 = piVar12;
          param_1 = param_1 + 2;
        } while (param_2 + (param_3 - 3U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    case 3:
      if (3 < param_3) {
        piVar1 = param_2;
        do {
          iVar3 = param_5[1];
          iVar7 = param_5[2];
          piVar12 = piVar1 + 2;
          iVar4 = piVar1[1];
          iVar19 = *piVar12;
          iVar6 = *param_5;
          iVar2 = piVar1[3];
          param_1[3] = iVar2 - (iVar6 * iVar19 + *piVar1 * iVar7 + iVar3 * iVar4 >> (param_6 & 0xff)
                               );
          param_1[4] = piVar1[4] -
                       (iVar2 * iVar6 + iVar4 * iVar7 + iVar19 * iVar3 >> (param_6 & 0xff));
          param_1 = param_1 + 2;
          piVar1 = piVar12;
        } while (param_2 + (param_3 - 4U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    case 4:
      if (4 < param_3) {
        piVar1 = param_2;
        do {
          iVar19 = piVar1[1];
          piVar12 = piVar1 + 2;
          iVar8 = param_5[2];
          iVar7 = param_5[3];
          iVar3 = *piVar12;
          iVar5 = param_5[1];
          iVar6 = piVar1[3];
          iVar2 = *param_5;
          iVar4 = piVar1[4];
          param_1[4] = iVar4 - (iVar2 * iVar6 + iVar5 * iVar3 + *piVar1 * iVar7 + iVar8 * iVar19 >>
                               (param_6 & 0xff));
          param_1[5] = piVar1[5] -
                       (iVar4 * iVar2 + iVar6 * iVar5 + iVar19 * iVar7 + iVar3 * iVar8 >>
                       (param_6 & 0xff));
          param_1 = param_1 + 2;
          piVar1 = piVar12;
        } while (param_2 + (param_3 - 5U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    case 5:
      if (5 < param_3) {
        piVar1 = param_2;
        do {
          iVar3 = piVar1[1];
          piVar12 = piVar1 + 2;
          iVar10 = param_5[3];
          iVar8 = param_5[4];
          iVar19 = *piVar12;
          iVar7 = param_5[2];
          iVar4 = piVar1[3];
          iVar9 = param_5[1];
          iVar6 = piVar1[4];
          iVar2 = *param_5;
          iVar5 = piVar1[5];
          param_1[5] = iVar5 - (iVar2 * iVar6 +
                                iVar9 * iVar4 + iVar7 * iVar19 + *piVar1 * iVar8 + iVar10 * iVar3 >>
                               (param_6 & 0xff));
          param_1[6] = piVar1[6] -
                       (iVar5 * iVar2 +
                        iVar6 * iVar9 + iVar4 * iVar7 + iVar3 * iVar8 + iVar19 * iVar10 >>
                       (param_6 & 0xff));
          param_1 = param_1 + 2;
          piVar1 = piVar12;
        } while (param_2 + (param_3 - 6U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    case 6:
      if (6 < param_3) {
        piVar1 = param_2;
        do {
          iVar19 = piVar1[1];
          piVar12 = piVar1 + 2;
          iVar14 = param_5[4];
          iVar2 = param_5[5];
          iVar4 = *piVar12;
          iVar11 = param_5[2];
          iVar9 = param_5[3];
          iVar6 = piVar1[3];
          iVar5 = piVar1[4];
          iVar3 = *param_5;
          iVar10 = param_5[1];
          iVar7 = piVar1[5];
          iVar8 = piVar1[6];
          param_1[6] = iVar8 - (iVar3 * iVar7 +
                                iVar10 * iVar5 +
                                iVar11 * iVar6 + iVar9 * iVar4 + *piVar1 * iVar2 + iVar14 * iVar19
                               >> (param_6 & 0xff));
          param_1[7] = piVar1[7] -
                       (iVar8 * iVar3 +
                        iVar7 * iVar10 +
                        iVar5 * iVar11 + iVar6 * iVar9 + iVar19 * iVar2 + iVar4 * iVar14 >>
                       (param_6 & 0xff));
          param_1 = param_1 + 2;
          piVar1 = piVar12;
        } while (param_2 + (param_3 - 7U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    case 7:
      if (7 < param_3) {
        piVar1 = param_2;
        do {
          iVar5 = piVar1[1];
          piVar12 = piVar1 + 2;
          iVar16 = param_5[5];
          iVar2 = param_5[6];
          iVar19 = *piVar12;
          iVar15 = param_5[2];
          iVar11 = param_5[4];
          iVar8 = piVar1[3];
          iVar3 = param_5[3];
          iVar6 = piVar1[4];
          iVar14 = param_5[1];
          iVar9 = piVar1[5];
          iVar4 = *param_5;
          iVar7 = piVar1[6];
          iVar10 = piVar1[7];
          param_1[7] = iVar10 - (iVar4 * iVar7 +
                                 iVar14 * iVar9 +
                                 iVar15 * iVar6 +
                                 iVar3 * iVar8 + iVar11 * iVar19 + *piVar1 * iVar2 + iVar16 * iVar5
                                >> (param_6 & 0xff));
          param_1[8] = piVar1[8] -
                       (iVar10 * iVar4 +
                        iVar7 * iVar14 +
                        iVar9 * iVar15 +
                        iVar6 * iVar3 + iVar8 * iVar11 + iVar5 * iVar2 + iVar19 * iVar16 >>
                       (param_6 & 0xff));
          param_1 = param_1 + 2;
          piVar1 = piVar12;
        } while (param_2 + (param_3 - 8U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    case 8:
      if (8 < param_3) {
        piVar1 = param_2;
        do {
          iVar19 = piVar1[1];
          piVar12 = piVar1 + 2;
          iVar18 = param_5[6];
          iVar14 = param_5[7];
          iVar8 = *piVar12;
          iVar17 = param_5[2];
          iVar3 = param_5[5];
          iVar6 = piVar1[3];
          iVar15 = param_5[4];
          iVar9 = piVar1[4];
          iVar4 = param_5[3];
          iVar7 = piVar1[5];
          iVar16 = param_5[1];
          iVar10 = piVar1[6];
          iVar5 = *param_5;
          iVar2 = piVar1[7];
          iVar11 = piVar1[8];
          param_1[8] = iVar11 - (iVar5 * iVar2 +
                                 iVar16 * iVar10 +
                                 iVar17 * iVar7 +
                                 iVar4 * iVar9 +
                                 iVar15 * iVar6 + iVar3 * iVar8 + *piVar1 * iVar14 + iVar18 * iVar19
                                >> (param_6 & 0xff));
          param_1[9] = piVar1[9] -
                       (iVar11 * iVar5 +
                        iVar2 * iVar16 +
                        iVar10 * iVar17 +
                        iVar7 * iVar4 +
                        iVar9 * iVar15 + iVar6 * iVar3 + iVar19 * iVar14 + iVar8 * iVar18 >>
                       (param_6 & 0xff));
          param_1 = param_1 + 2;
          piVar1 = piVar12;
        } while (param_2 + (param_3 - 9U & 0xfffffffe) + 2 != piVar12);
      }
      break;
    default:
      goto switchD_000fe5b8_default;
    }
  }
  return;
}
