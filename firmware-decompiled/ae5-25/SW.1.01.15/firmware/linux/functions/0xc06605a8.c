// 功能：处理 ACK 携带的 SACK 块：解析选项、校验范围并更新重传队列中 skb 的 SACK 状态与拥塞窗口。
// 名称：tcp_sacktag_write_queue
// 地址：0xc06605a8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_sacktag_write_queue(int param_1,int param_2,int param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iStack_5c;
  int iStack_58;
  int iStack_4c;
  uint auStack_48 [9];

  iVar9 = *(int *)(param_2 + 0xa4) +
          (uint)*(byte *)(param_2 + 0x25) + (uint)*(ushort *)(param_2 + 0x96);
  bVar1 = *(byte *)(iVar9 + 1);
  param_4[7] = 0;
  iVar11 = (int)(bVar1 - 2) >> 3;
  *param_4 = *(uint *)(param_1 + 0x438);
  if (*(int *)(param_1 + 0x4cc) == 0) {
    if (*(int *)(param_1 + 0x4d0) != 0) {
      warn_slowpath_null("net/ipv4/tcp_input.c",0x69e);
      *(undefined4 *)(param_1 + 0x4d0) = 0;
    }
    piVar5 = *(int **)(param_1 + 0xd4);
    if (piVar5 == (int *)(param_1 + 0xd4)) {
      piVar5 = (int *)0x0;
    }
    *(int **)(param_1 + 0x52c) = piVar5;
  }
  uVar6 = *(uint *)(iVar9 + 2);
  iVar4 = *(int *)(param_2 + 0x28);
  uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  uVar14 = *(uint *)(iVar9 + 6);
  uVar14 = uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
           uVar14 >> 0x18;
  if ((int)(uVar6 - iVar4) < 0) {
    *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 0x40;
    disableIRQinterrupts();
    iRam000000e4 = iRam000000e4 + 1;
    iVar4 = *(int *)(param_1 + 0x544);
joined_r0xc0660aac:
    if (((iVar4 != 0) && (0 < *(int *)(param_1 + 0x548))) &&
       ((-1 < (int)(param_3 - uVar14) && ((int)(iVar4 - uVar14) < 0)))) {
      *(int *)(param_1 + 0x548) = *(int *)(param_1 + 0x548) + -1;
    }
    iStack_5c = 1;
    param_4[7] = param_4[7] | 0x800;
    *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) + 1;
    iVar4 = *(int *)(param_2 + 0x28);
  }
  else {
    if (((1 < iVar11) &&
        (uVar2 = *(uint *)(iVar9 + 0xe),
        -1 < (int)((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                   uVar2 >> 0x18) - uVar14))) &&
       (uVar2 = *(uint *)(iVar9 + 10),
       -1 < (int)(uVar6 - (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8
                          | uVar2 >> 0x18)))) {
      *(byte *)(param_1 + 0x464) = *(byte *)(param_1 + 0x464) | 0x40;
      disableIRQinterrupts();
      iRam000000e8 = iRam000000e8 + 1;
      iVar4 = *(int *)(param_1 + 0x544);
      goto joined_r0xc0660aac;
    }
    iStack_5c = 0;
  }
  if ((*(int *)(param_1 + 0x3e0) - param_3) + iVar4 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x438) == 0) {
    iVar9 = *(int *)(param_1 + 0x4cc);
    goto LAB_c0660864;
  }
  if (iVar11 < 1) {
    iVar4 = 0;
    iStack_58 = 0;
    iStack_4c = 4;
  }
  else {
    iVar4 = 0;
    puVar3 = (uint *)(iVar9 + 2);
    if (3 < iVar11) {
      iVar11 = 4;
    }
    iVar9 = 0;
    iStack_58 = 0;
    do {
      uVar6 = *puVar3;
      iVar7 = iStack_5c;
      if (iVar9 != 0) {
        iVar7 = 0;
      }
      iVar13 = *(int *)(param_1 + 900);
      uVar14 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
               uVar6 >> 0x18;
      auStack_48[iStack_58 * 2] = uVar14;
      uVar6 = puVar3[1];
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      auStack_48[iStack_58 * 2 + 1] = uVar6;
      if ((((int)(iVar13 - uVar6) < 0) || (-1 < (int)(uVar14 - uVar6))) ||
         (-1 < (int)(uVar14 - iVar13))) {
        if (iVar7 != 0) {
          if (*(int *)(param_1 + 0x544) == 0) {
            iVar7 = 0x44;
          }
          else {
            iVar7 = 0x43;
          }
          goto LAB_c0660a58;
        }
        iVar13 = *(int *)(param_1 + 0x398);
LAB_c0660a46:
        if ((*(int *)(param_2 + 0x28) == iVar13) || ((int)(iVar13 - uVar6) < 0)) {
          iVar7 = 0x42;
LAB_c0660a58:
          disableIRQinterrupts();
          *(int *)(iVar7 * 4) = *(int *)(iVar7 * 4) + 1;
          if (iVar9 == 0) {
            iVar4 = -1;
          }
        }
      }
      else {
        iVar13 = *(int *)(param_1 + 0x398);
        if (-1 < (int)(iVar13 - uVar14)) {
          if (iVar7 == 0) goto LAB_c0660a46;
          iVar7 = *(int *)(param_1 + 0x544);
          if (iVar7 == 0) {
            iVar7 = 0x44;
          }
          else {
            if ((-1 < (int)(iVar13 - uVar6)) &&
               ((-1 < (int)(uVar14 - iVar7) ||
                (((int)(iVar7 - uVar6) < 0 &&
                 (-1 < (int)((*(int *)(param_1 + 0x3e0) + uVar14) - uVar6))))))) {
              if ((int)(param_3 - uVar6) < 0) goto LAB_c06608a6;
              iVar4 = -1;
              goto LAB_c06608a8;
            }
            iVar7 = 0x43;
          }
          goto LAB_c0660a58;
        }
        if ((int)(param_3 - uVar6) < 0) {
LAB_c06608a6:
          iStack_58 = iStack_58 + 1;
        }
        else if (iVar9 == 0) {
          iVar4 = -1;
        }
      }
LAB_c06608a8:
      iVar9 = iVar9 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar9 < iVar11);
    iVar9 = iStack_58 + -1;
    if (0 < iVar9) {
      do {
        puVar3 = auStack_48;
        iVar11 = 0;
        do {
          iVar7 = iVar11 + 1;
          if ((int)(puVar3[2] - *puVar3) < 0) {
            if (iVar11 == iVar4) {
              iVar4 = iVar7;
            }
            uVar6 = puVar3[2];
            puVar3[2] = *puVar3;
            uVar14 = puVar3[1];
            *puVar3 = uVar6;
            puVar3[1] = puVar3[3];
            puVar3[3] = uVar14;
          }
          puVar3 = puVar3 + 2;
          iVar11 = iVar7;
        } while (iVar7 < iVar9);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    iStack_4c = 4 - iStack_58;
  }
  piVar5 = *(int **)(param_1 + 0xd4);
  param_4[1] = 0;
  piVar12 = (int *)(param_1 + 0xd4);
  if (piVar12 == piVar5) {
    piVar5 = (int *)0x0;
  }
  piVar10 = (int *)(param_1 + 0x52c);
  if (*(int *)(param_1 + 0x4cc) != 0) {
    piVar8 = (int *)(param_1 + 0x50c);
    if (piVar8 < (int *)(param_1 + 0x52c)) {
      do {
        if ((*piVar8 != 0) || (piVar8[1] != 0)) goto LAB_c0660b26;
        piVar8 = piVar8 + 2;
        piVar10 = (int *)(param_1 + 0x52c);
      } while (piVar8 != (int *)(param_1 + 0x52c));
    }
    else {
LAB_c0660b26:
      piVar10 = piVar8;
    }
  }
  if (0 < iStack_58) {
    iVar9 = 0;
LAB_c0660962:
    if (iVar9 == iVar4) {
      iVar11 = iStack_5c;
    }
    else {
      iVar11 = 0;
    }
    uVar14 = auStack_48[iVar9 * 2];
    uVar6 = auStack_48[iVar9 * 2 + 1];
    puVar3 = (uint *)0x0;
    if ((iStack_5c != 0) && (puVar3 = auStack_48 + iVar4 * 2, iVar9 + 1 != iVar4)) {
      puVar3 = (uint *)0x0;
    }
    for (; piVar10 < (int *)(param_1 + 0x52c); piVar10 = piVar10 + 2) {
      iVar7 = piVar10[1];
      if ((int)(uVar14 - iVar7) < 0) {
        if ((iVar11 == 0) && (iVar13 = *piVar10, (int)(iVar13 - uVar6) < 0)) {
          if (-1 < (int)(uVar14 - iVar13)) goto LAB_c0660764;
          if (piVar12 != piVar5) goto LAB_c0660b7a;
          goto LAB_c0660b84;
        }
        break;
      }
    }
    if (*(int *)(param_1 + 0x4cc) == 0) {
      if (-1 < (int)(uVar14 - *(int *)(param_1 + 0x398))) {
        piVar8 = *(int **)(param_1 + 0x52c);
        if (*(int **)(param_1 + 0x52c) == (int *)0x0) goto LAB_c06607e2;
LAB_c06609cc:
        piVar5 = piVar8;
        param_4[1] = *(uint *)(param_1 + 0x4d0);
      }
    }
    else {
      piVar8 = *(int **)(param_1 + 0x52c);
      if (piVar8 == (int *)0x0) {
        if (-1 < (int)(uVar14 - *(int *)(param_1 + 900))) goto LAB_c06607e2;
      }
      else if (-1 < (int)(uVar14 - piVar8[6])) goto LAB_c06609cc;
    }
    for (; ((piVar12 != piVar5 && (*(int **)(param_1 + 0x194) != piVar5)) &&
           (-1 < (int)(uVar14 - piVar5[7]))); piVar5 = (int *)*piVar5) {
      param_4[1] = param_4[1] + (uint)*(ushort *)(piVar5 + 8);
    }
    goto LAB_c06609fa;
  }
LAB_c06607e2:
  iVar9 = 0;
  if (iStack_4c == 0) {
LAB_c0660806:
    iVar11 = 0;
    do {
      iVar4 = iVar11 + 1;
      puVar3 = (uint *)(iVar11 * 8 + param_1 + iVar9 + 0x50c);
      uVar6 = auStack_48[iVar11 * 2 + 1];
      *puVar3 = auStack_48[iVar11 * 2];
      puVar3[1] = uVar6;
      iVar11 = iVar4;
    } while (iVar4 < iStack_58);
  }
  else {
    iVar9 = iStack_4c * 8;
    iVar11 = param_1;
    do {
      *(undefined4 *)(iVar11 + 0x50c) = 0;
      iVar4 = iVar11 + 8;
      *(undefined4 *)(iVar11 + 0x510) = 0;
      iVar11 = iVar4;
    } while (iVar4 != param_1 + iVar9);
    if (0 < iStack_58) goto LAB_c0660806;
  }
  if ((*param_4 < *(uint *)(param_1 + 0x4d0)) &&
     (((*(byte *)(param_1 + 0x2d4) & 0x3f) != 4 || (*(int *)(param_1 + 0x544) != 0)))) {
    tcp_update_reordering(param_1,*(uint *)(param_1 + 0x4d0) - *param_4,0);
  }
  iVar9 = *(int *)(param_1 + 0x4cc);
  if (*(uint *)(param_1 + 0x438) < (uint)(*(int *)(param_1 + 0x4c8) + iVar9)) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x74c);
    iVar9 = *(int *)(param_1 + 0x4cc);
  }
LAB_c0660864:
  if (iVar9 < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x750);
  }
  if (*(int *)(param_1 + 0x4c8) < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x751);
  }
  iVar9 = *(int *)(param_1 + 0x43c);
  if (iVar9 < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x752);
    iVar9 = *(int *)(param_1 + 0x43c);
  }
  if ((*(int *)(param_1 + 0x438) - (*(int *)(param_1 + 0x4cc) + *(int *)(param_1 + 0x4c8))) + iVar9
      < 0) {
    warn_slowpath_null("net/ipv4/tcp_input.c",0x753);
  }
  return param_4[7];
  while( true ) {
    param_4[1] = param_4[1] + (uint)*(ushort *)(piVar5 + 8);
    piVar5 = (int *)*piVar5;
    if (piVar12 == piVar5) break;
LAB_c0660b7a:
    if ((*(int **)(param_1 + 0x194) == piVar5) || ((int)(uVar14 - piVar5[7]) < 0)) break;
  }
  iVar13 = *piVar10;
LAB_c0660b84:
  piVar5 = (int *)tcp_sacktag_walk(piVar5,param_1,puVar3,param_4,uVar14,iVar13,0);
  iVar7 = piVar10[1];
LAB_c0660764:
  if ((int)(iVar7 - uVar6) < 0) {
    if ((puVar3 != (uint *)0x0) && (uVar2 = *puVar3, (int)(uVar2 - iVar7) < 0)) {
      if (piVar5 != piVar12) {
        do {
          if ((*(int **)(param_1 + 0x194) == piVar5) || ((int)(uVar2 - piVar5[7]) < 0)) break;
          param_4[1] = param_4[1] + (uint)*(ushort *)(piVar5 + 8);
          piVar5 = (int *)*piVar5;
        } while (piVar12 != piVar5);
        uVar2 = *puVar3;
      }
      piVar5 = (int *)tcp_sacktag_walk(piVar5,param_1,0,param_4,uVar2,puVar3[1],1);
      iVar7 = piVar10[1];
    }
    if (*(int *)(param_1 + 0x4cc) == 0) {
      if (*(int *)(param_1 + 0x398) == iVar7) {
        piVar8 = *(int **)(param_1 + 0x52c);
        if (*(int **)(param_1 + 0x52c) == (int *)0x0) goto LAB_c06607e2;
LAB_c0660aee:
        piVar5 = piVar8;
        piVar10 = piVar10 + 2;
        param_4[1] = *(uint *)(param_1 + 0x4d0);
LAB_c06609fa:
        piVar5 = (int *)tcp_sacktag_walk(piVar5,param_1,puVar3,param_4,uVar14,uVar6,iVar11);
        goto LAB_c0660a0e;
      }
    }
    else {
      piVar8 = *(int **)(param_1 + 0x52c);
      if (piVar8 == (int *)0x0) {
        if (*(int *)(param_1 + 900) == iVar7) goto LAB_c06607e2;
      }
      else if (piVar8[6] == iVar7) goto LAB_c0660aee;
    }
    for (; ((piVar12 != piVar5 && (*(int **)(param_1 + 0x194) != piVar5)) &&
           (-1 < iVar7 - piVar5[7])); piVar5 = (int *)*piVar5) {
      param_4[1] = param_4[1] + (uint)*(ushort *)(piVar5 + 8);
    }
    piVar10 = piVar10 + 2;
  }
  else {
LAB_c0660a0e:
    iVar9 = iVar9 + 1;
  }
  if (iStack_58 <= iVar9) goto LAB_c06607e2;
  goto LAB_c0660962;
}
