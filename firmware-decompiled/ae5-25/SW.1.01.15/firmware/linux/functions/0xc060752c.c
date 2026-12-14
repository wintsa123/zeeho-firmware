// 功能：解析 HID 报告描述符，为各应用集合分配并注册 input_dev，建立 usage 到按键/轴/相对事件的映射，处理 LED、力反馈与设备 quirks，并在失败时回收资源。
// 名称：hidinput_connect
// 地址：0xc060752c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 hidinput_connect(int param_1,int param_2)

{
  ushort uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  char cVar11;
  short sVar12;
  int iVar13;
  int *piVar14;
  code *pcVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  int *piStack_60;
  uint uStack_58;
  int *piStack_54;
  int *piStack_4c;
  int iStack_30;
  int aiStack_2c [2];

  *(undefined4 *)(param_1 + 0xc5c) = 0xffffffe0;
  iVar5 = *(int *)(param_1 + 0xdc0);
  iVar18 = param_1 + 0xdd8;
  *(int *)(param_1 + 0xdd8) = iVar18;
  *(undefined4 *)(param_1 + 0xc68) = 0xc0607449;
  *(int *)(param_1 + 0xddc) = iVar18;
  *(int *)(param_1 + 0xc60) = param_1 + 0xc60;
  *(int *)(param_1 + 0xc64) = param_1 + 0xc60;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      puVar2 = (uint *)(*(int *)(param_1 + 0x10) + 4);
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        if (puVar2[-1] < 2) {
          uVar6 = *puVar2;
          uVar8 = uVar6 - 0x10000;
          bVar25 = 0x1007f < uVar6;
          bVar23 = uVar6 == 0x10080;
          if (!bVar23) {
            bVar25 = 7 < uVar8;
          }
          bVar24 = uVar8 == 8;
          if (!bVar25 || (bVar23 || bVar24)) {
            uVar8 = 1;
          }
          if (bVar25 && (!bVar23 && !bVar24)) {
            uVar8 = 0;
          }
          if (uVar6 == 0xc0001) {
            uVar8 = uVar8 | 1;
          }
          if ((uVar8 != 0) || (uVar6 - 0xd0002 < 5)) goto LAB_c06075c2;
        }
        puVar2 = puVar2 + 3;
      } while (iVar13 != *(int *)(param_1 + 0x18));
    }
    return 0xffffffff;
  }
LAB_c06075c2:
  for (piVar20 = *(int **)(param_1 + 0x854); (int *)(param_1 + 0x854) != piVar20;
      piVar20 = (int *)*piVar20) {
    uVar6 = piVar20[0x104];
    piVar14 = piVar20 + 3;
    uVar8 = 0;
    if (uVar6 != 0) {
      do {
        while( true ) {
          piVar14 = piVar14 + 1;
          iVar13 = *piVar14;
          if ((*(int *)(iVar13 + 0x20) == 0) || (*(int *)(iVar13 + 0x10) == 0)) break;
          uVar6 = 0;
          do {
            if (*(code **)(iVar5 + 0x3c) != (code *)0x0) {
              (**(code **)(iVar5 + 0x3c))(param_1,iVar13,uVar6 * 0x14 + *(int *)(iVar13 + 0xc));
              iVar13 = *piVar14;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(uint *)(iVar13 + 0x10));
          uVar6 = piVar20[0x104];
          uVar8 = uVar8 + 1;
          if (uVar6 <= uVar8) goto LAB_c0607626;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar6);
    }
LAB_c0607626:
  }
  piVar20 = (int *)0x0;
  piVar14 = (int *)(param_1 + 0x3c);
  bVar25 = false;
  piStack_54 = (int *)*piVar14;
  piStack_4c = piVar14;
  if (piStack_54 == piVar14) goto LAB_c0607e20;
  do {
    do {
      if (piStack_54[0x104] != 0) {
        if (piVar20 == (int *)0x0) goto LAB_c0607d5c;
        do {
          piStack_60 = piStack_54 + 3;
          uStack_58 = 0;
          do {
            uVar6 = 0;
            piStack_60 = piStack_60 + 1;
            puVar2 = (uint *)*piStack_60;
            if (puVar2[4] != 0) {
LAB_c0607692:
              iVar13 = uVar6 * 0x14;
              iVar21 = piVar20[3];
              uVar8 = puVar2[3];
              iStack_30 = 0;
              aiStack_2c[0] = 0;
              iVar22 = *(int *)(iVar21 + 0x1d4);
              iVar19 = uVar8 + iVar13;
              puVar2[0x13] = (uint)piVar20;
              if (((int)(puVar2[5] << 0x1f) < 0) || (puVar2[8] == 0)) goto switchD_c0607734_caseD_0;
              if (puVar2[9] == 1) {
                uVar9 = *(uint *)(uVar8 + iVar13);
                if ((uVar9 & 0xffff0000) != 0x80000) goto switchD_c0607734_caseD_0;
                pcVar15 = *(code **)(*(int *)(iVar22 + 0xdc0) + 0x30);
                if (pcVar15 != (code *)0x0) goto LAB_c06076d8;
LAB_c0608140:
                switch(uVar9 & 0xffff) {
                case 1:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 0;
                  iStack_30 = 0xf;
                  break;
                case 2:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 1;
                  iStack_30 = 0xf;
                  break;
                case 3:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 2;
                  iStack_30 = 0xf;
                  break;
                case 4:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 3;
                  iStack_30 = 0xf;
                  break;
                case 5:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 4;
                  iStack_30 = 0xf;
                  break;
                default:
                  goto switchD_c0607734_caseD_0;
                case 9:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 7;
                  iStack_30 = 0xf;
                  break;
                case 0x19:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 9;
                  iStack_30 = 0xf;
                  break;
                case 0x27:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 5;
                  iStack_30 = 0xf;
                  break;
                case 0x4b:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 8;
                  iStack_30 = 0xf;
                  break;
                case 0x4c:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 6;
                  iStack_30 = 0xf;
                  break;
                case 0x4d:
                  aiStack_2c[0] = piVar20[3];
                  *(undefined1 *)(iVar19 + 0xe) = 0x11;
                  aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                  *(undefined2 *)(iVar19 + 0xc) = 10;
                  iStack_30 = 0xf;
                }
LAB_c0607efc:
                pcVar15 = *(code **)(*(int *)(iVar22 + 0xdc0) + 0x34);
                if ((pcVar15 == (code *)0x0) ||
                   (iVar13 = (*pcVar15)(iVar22,piVar20,puVar2,iVar19,aiStack_2c,&iStack_30),
                   -1 < iVar13)) {
                  _set_bit(*(undefined1 *)(iVar19 + 0xe),iVar21 + 0x18);
                  uVar8 = (uint)*(ushort *)(iVar19 + 0xc);
                  if ((int)uVar8 <= iStack_30) {
                    do {
                      iVar13 = _test_and_set_bit(uVar8,aiStack_2c[0]);
                      if (iVar13 == 0) {
                        uVar8 = (uint)*(ushort *)(iVar19 + 0xc);
                        if ((int)uVar8 <= iStack_30) {
                          cVar11 = *(char *)(iVar19 + 0xe);
                          if (cVar11 != '\x03') goto LAB_c0607f66;
                          bVar23 = ((uint)(uVar8 < 2) & *(uint *)(iVar22 + 0xdd0) >> 5) != 0;
                          if (bVar23) {
                            puVar2[0xb] = 0;
                            uVar16 = 0xff;
                            puVar2[0xc] = 0xff;
                            uVar9 = 0;
                          }
                          else {
                            uVar9 = puVar2[0xb];
                            uVar16 = puVar2[0xc];
                          }
                          if (bVar23) {
                            uVar8 = (uint)*(ushort *)(iVar19 + 0xc);
                          }
                          if (puVar2[2] - 0x10004 < 2) {
                            iVar22 = (int)(uVar16 - uVar9) >> 4;
                            iVar13 = (int)(uVar16 - uVar9) >> 8;
                          }
                          else {
                            iVar13 = 0;
                            iVar22 = 0;
                          }
                          input_set_abs_params(iVar21,uVar8,uVar9,uVar16,iVar13,iVar22);
                          uVar1 = *(ushort *)(iVar19 + 0xc);
                          uVar10 = hidinput_calc_abs_res(puVar2,(uint)uVar1);
                          input_alloc_absinfo(iVar21);
                          if (*(int *)(iVar21 + 0xec) != 0) {
                            *(undefined4 *)((uint)uVar1 * 0x18 + *(int *)(iVar21 + 0xec) + 0x14) =
                                 uVar10;
                          }
                          if ((*(short *)(iVar19 + 0xc) == 0x35) && (*(int *)(iVar21 + 0xa8) == 0))
                          {
                            *(undefined4 *)(iVar21 + 0xa8) = 0x3c;
                          }
                          cVar11 = *(char *)(iVar19 + 0xe);
                          if (cVar11 != '\x03') goto LAB_c0607f66;
                          if (*(char *)(iVar19 + 0x10) <= *(char *)(iVar19 + 0xf)) {
                            if (*(char *)(iVar19 + 0x11) == '\0') goto LAB_c0608464;
                            uVar1 = *(ushort *)(iVar19 + 0xc);
                            uVar8 = (uint)uVar1;
                            uVar9 = uVar8;
                            if (uVar8 < uVar8 + 2) goto LAB_c060843a;
                            goto LAB_c0608452;
                          }
                          uVar1 = *(ushort *)(iVar19 + 0xc);
                          uVar8 = (uint)uVar1;
                          uVar9 = uVar8;
                          if (uVar8 < uVar8 + 2) goto LAB_c060843a;
                          if (*(char *)(iVar19 + 0x11) != '\0') goto LAB_c0608452;
                          goto LAB_c0608464;
                        }
                        break;
                      }
                      uVar1 = _find_next_zero_bit_le
                                        (aiStack_2c[0],iStack_30 + 1,*(undefined2 *)(iVar19 + 0xc));
                      uVar8 = (uint)uVar1;
                      *(ushort *)(iVar19 + 0xc) = uVar1;
                    } while ((int)uVar8 <= iStack_30);
                  }
                  goto switchD_c0607734_caseD_0;
                }
              }
              else {
                pcVar15 = *(code **)(*(int *)(iVar22 + 0xdc0) + 0x30);
                if (pcVar15 != (code *)0x0) {
LAB_c06076d8:
                  iVar3 = (*pcVar15)(iVar22,piVar20,puVar2,iVar19,aiStack_2c,&iStack_30);
                  if (iVar3 < 1) {
                    if (iVar3 != 0) goto switchD_c0607734_caseD_0;
                    goto LAB_c06076f4;
                  }
                  goto LAB_c0607efc;
                }
LAB_c06076f4:
                uVar9 = *(uint *)(uVar8 + iVar13);
                uVar16 = uVar9 & 0xffff0000;
                if (uVar16 == 0xd0000) {
                  switch(uVar9 & 0xff) {
                  case 0:
                    goto switchD_c0607734_caseD_0;
                  default:
                    goto switchD_c0608e9c_caseD_1003a;
                  case 0x30:
                    if (-1 < *(int *)(iVar21 + 0x44) << 0x15) {
                      *(uint *)(iVar22 + 0xdd0) = *(uint *)(iVar22 + 0xdd0) | 2;
                      disableIRQinterrupts();
                      *(uint *)(iVar21 + 0x18) = *(uint *)(iVar21 + 0x18) | 2;
                      disableIRQinterrupts();
                      *(uint *)(iVar21 + 0x44) = *(uint *)(iVar21 + 0x44) | 0x400;
                    }
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 3;
                    *(undefined2 *)(iVar19 + 0xc) = 0x18;
                    aiStack_2c[0] = iVar13 + 0x80;
                    iStack_30 = 0x3f;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x80) = *(uint *)(iVar13 + 0x80) & 0xfeffffff;
                    break;
                  case 0x32:
                    if ((char)*puVar2 == '!') {
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                      *(undefined2 *)(iVar19 + 0xc) = 0x146;
                      iStack_30 = 0x2ff;
                    }
                    else if ((char)*puVar2 == '\"') {
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                      *(undefined2 *)(iVar19 + 0xc) = 0x145;
                      iStack_30 = 0x2ff;
                    }
                    else {
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                      *(undefined2 *)(iVar19 + 0xc) = 0x140;
                      iStack_30 = 0x2ff;
                    }
                    break;
                  case 0x33:
                  case 0x42:
                  case 0x43:
                    *(uint *)(iVar22 + 0xdd0) = *(uint *)(iVar22 + 0xdd0) & 0xfffffffd;
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    *(undefined2 *)(iVar19 + 0xc) = 0x14a;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x44) = *(uint *)(iVar13 + 0x44) & 0xfffffbff;
                    break;
                  case 0x3c:
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    *(undefined2 *)(iVar19 + 0xc) = 0x141;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x44) = *(uint *)(iVar13 + 0x44) & 0xfffffffd;
                    break;
                  case 0x3d:
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 3;
                    *(undefined2 *)(iVar19 + 0xc) = 0x1a;
                    aiStack_2c[0] = iVar13 + 0x80;
                    iStack_30 = 0x3f;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x80) = *(uint *)(iVar13 + 0x80) & 0xfbffffff;
                    break;
                  case 0x3e:
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 3;
                    *(undefined2 *)(iVar19 + 0xc) = 0x1b;
                    aiStack_2c[0] = iVar13 + 0x80;
                    iStack_30 = 0x3f;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x80) = *(uint *)(iVar13 + 0x80) & 0xf7ffffff;
                    break;
                  case 0x44:
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    *(undefined2 *)(iVar19 + 0xc) = 0x14b;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x44) = *(uint *)(iVar13 + 0x44) & 0xfffff7ff;
                    break;
                  case 0x46:
                  case 0x5a:
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    *(undefined2 *)(iVar19 + 0xc) = 0x14c;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x44) = *(uint *)(iVar13 + 0x44) & 0xffffefff;
                    break;
                  case 0x5b:
                    *(undefined1 *)(iVar19 + 0xe) = 4;
                    *(undefined2 *)(iVar19 + 0xc) = 0;
                    aiStack_2c[0] = iVar21 + 0x88;
                    iStack_30 = 7;
                  }
                  goto LAB_c0607efc;
                }
                if (0xd0000 < uVar16) {
                  if (uVar16 != 0xff010000) {
                    if (uVar16 < 0xff010001) {
                      if (uVar16 == 0xff0000) {
                        disableIRQinterrupts();
                        *(uint *)(iVar21 + 0x18) = *(uint *)(iVar21 + 0x18) | 0x100000;
                      }
                      else if (uVar16 != 0xff000000) {
                        if (uVar16 != 0xf0000) goto switchD_c0608e9c_caseD_1003a;
                        if ((uVar9 & 0xffff) == 0xa4) {
                          iVar13 = piVar20[3];
                          *(undefined1 *)(iVar19 + 0xe) = 1;
                          *(undefined2 *)(iVar19 + 0xc) = 0x12f;
                          aiStack_2c[0] = iVar13 + 0x1c;
                          iStack_30 = 0x2ff;
                          disableIRQinterrupts();
                          *(uint *)(iVar13 + 0x40) = *(uint *)(iVar13 + 0x40) & 0xffff7fff;
                          goto LAB_c0607efc;
                        }
                      }
                    }
                    else {
                      if (uVar16 == 0xff7f0000) {
                        disableIRQinterrupts();
                        *(uint *)(iVar21 + 0x18) = *(uint *)(iVar21 + 0x18) | 0x100000;
                        if (*(short *)(uVar8 + iVar13) == 0x21) {
                          iVar13 = piVar20[3];
                          *(undefined1 *)(iVar19 + 0xe) = 1;
                          *(undefined2 *)(iVar19 + 0xc) = 0xd2;
                          aiStack_2c[0] = iVar13 + 0x1c;
                          iStack_30 = 0x2ff;
                          disableIRQinterrupts();
                          *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfffbffff;
                        }
                        else {
                          switch(*(short *)(uVar8 + iVar13)) {
                          case 0x70:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd3;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfff7ffff;
                            break;
                          case 0x71:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd4;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xffefffff;
                            break;
                          case 0x72:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd5;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xffdfffff;
                            break;
                          case 0x73:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd6;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xffbfffff;
                            break;
                          default:
                            goto switchD_c0607734_caseD_0;
                          case 0x80:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd7;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xff7fffff;
                            break;
                          case 0x81:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd8;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfeffffff;
                            break;
                          case 0x82:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xd9;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfdffffff;
                            break;
                          case 0x83:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xda;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfbffffff;
                            break;
                          case 0x84:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xdb;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xf7ffffff;
                            break;
                          case 0x85:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xdc;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xefffffff;
                            break;
                          case 0x86:
                            iVar13 = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            *(undefined2 *)(iVar19 + 0xc) = 0xdd;
                            aiStack_2c[0] = iVar13 + 0x1c;
                            iStack_30 = 0x2ff;
                            disableIRQinterrupts();
                            *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xdfffffff;
                          }
                        }
                        goto LAB_c0607efc;
                      }
                      if (uVar16 < 0xff7f0001) {
                        if ((uVar16 != 0xff090000) && (uVar16 != 0xff430000))
                        goto switchD_c0608e9c_caseD_1003a;
                      }
                      else if (uVar16 != 0xffbc0000) {
                        uVar8 = puVar2[7];
joined_r0xc060806c:
                        if (uVar8 == 1) {
                          if (*(int *)(puVar2[0x11] + 0xc) == 1) {
                            aiStack_2c[0] = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 0x11;
                            aiStack_2c[0] = aiStack_2c[0] + 0x8c;
                            *(undefined2 *)(iVar19 + 0xc) = 8;
                            iStack_30 = 0xf;
                          }
                          else {
                            aiStack_2c[0] = piVar20[3];
                            *(undefined1 *)(iVar19 + 0xe) = 1;
                            aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                            *(undefined2 *)(iVar19 + 0xc) = 0x100;
                            iStack_30 = 0x2ff;
                          }
                        }
                        else if ((puVar2[5] & 4) == 0) {
                          aiStack_2c[0] = piVar20[3] + 0x80;
                          *(undefined1 *)(iVar19 + 0xe) = 3;
                          iStack_30 = 0x3f;
                          *(undefined2 *)(iVar19 + 0xc) = 0x28;
                        }
                        else {
                          aiStack_2c[0] = piVar20[3] + 0x7c;
                          *(undefined1 *)(iVar19 + 0xe) = 2;
                          iStack_30 = 0xf;
                          *(undefined2 *)(iVar19 + 0xc) = 9;
                        }
                        goto LAB_c0607efc;
                      }
                    }
                    goto switchD_c0607734_caseD_0;
                  }
                  disableIRQinterrupts();
                  *(uint *)(iVar21 + 0x18) = *(uint *)(iVar21 + 0x18) | 0x100000;
                  sVar12 = *(short *)(uVar8 + iVar13);
                  if (sVar12 == 3) {
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    *(undefined2 *)(iVar19 + 0xc) = 0xe0;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffffe;
                  }
                  else if (sVar12 == 4) {
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    *(undefined2 *)(iVar19 + 0xc) = 0xe1;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffffd;
                  }
                  else {
                    if (sVar12 != 1) goto switchD_c0607734_caseD_0;
                    iVar13 = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    aiStack_2c[0] = iVar13 + 0x1c;
                    *(undefined2 *)(iVar19 + 0xc) = 0xf8;
                    iStack_30 = 0x2ff;
                    disableIRQinterrupts();
                    *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfeffffff;
                  }
                  goto LAB_c0607efc;
                }
                if (uVar16 == 0x70000) {
                  disableIRQinterrupts();
                  *(uint *)(iVar21 + 0x18) = *(uint *)(iVar21 + 0x18) | 0x100000;
                  if ((*(uint *)(uVar8 + iVar13) & 0xff00) == 0) {
                    if ((&DAT_c06f5f94)[*(uint *)(uVar8 + iVar13) & 0xffff] == 0)
                    goto switchD_c0607734_caseD_0;
                    aiStack_2c[0] = piVar20[3];
                    *(ushort *)(iVar19 + 0xc) =
                         (ushort)(byte)(&DAT_c06f5f94)[*(uint *)(uVar8 + iVar13) & 0xffff];
                    aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    iStack_30 = 0x2ff;
                    _clear_bit();
                  }
                  else {
                    aiStack_2c[0] = piVar20[3];
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                    *(undefined2 *)(iVar19 + 0xc) = 0xf0;
                    iStack_30 = 0x2ff;
                  }
                  goto LAB_c0607efc;
                }
                if (0x70000 < uVar16) {
                  if (uVar16 == 0xb0000) {
                    if ((uVar9 & 0xffff) == 0x2f) {
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xf8;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfeffffff;
                    }
                    else {
                      switch(uVar9 & 0xffff) {
                      case 0xb0:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x200;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffffe;
                        break;
                      case 0xb1:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x201;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffffd;
                        break;
                      case 0xb2:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x202;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffffb;
                        break;
                      case 0xb3:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x203;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffff7;
                        break;
                      case 0xb4:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x204;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffffef;
                        break;
                      case 0xb5:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x205;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffffdf;
                        break;
                      case 0xb6:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x206;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffffbf;
                        break;
                      case 0xb7:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x207;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffff7f;
                        break;
                      case 0xb8:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x208;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffeff;
                        break;
                      case 0xb9:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x209;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffdff;
                        break;
                      case 0xba:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x20a;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffffbff;
                        break;
                      case 0xbb:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x20b;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xfffff7ff;
                        break;
                      case 0xbc:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x20c;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffefff;
                        break;
                      case 0xbd:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x20d;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffdfff;
                        break;
                      case 0xbe:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x20e;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffffbfff;
                        break;
                      case 0xbf:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x20f;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x5c) = *(uint *)(iVar13 + 0x5c) & 0xffff7fff;
                        break;
                      default:
                        goto switchD_c0607734_caseD_0;
                      }
                    }
                  }
                  else if (uVar16 < 0xb0001) {
                    if (uVar16 == 0x80000) goto LAB_c0608140;
                    if (uVar16 != 0x90000) goto switchD_c0608e9c_caseD_1003a;
                    uVar8 = puVar2[2];
                    uVar9 = uVar9 - 1;
                    sVar12 = (short)uVar9;
                    if (uVar8 == 0x10004) {
                      if ((uVar9 & 0xfff0) != 0) {
LAB_c0608fae:
                        sVar12 = sVar12 + 0x2b0;
                        goto LAB_c0607ee8;
                      }
LAB_c0608fbe:
                      sVar12 = sVar12 + 0x120;
                    }
                    else if (uVar8 < 0x10005) {
                      if (uVar8 - 0x10001 < 2) {
LAB_c0607ee4:
                        sVar12 = sVar12 + 0x110;
                      }
                      else {
LAB_c0608fc6:
                        uVar8 = *puVar2;
                        if (uVar8 == 0x10004) goto LAB_c0608fbe;
                        if (uVar8 < 0x10005) {
                          if (uVar8 - 0x10001 < 2) goto LAB_c0607ee4;
                          sVar12 = sVar12 + 0x100;
                        }
                        else {
                          if (uVar8 == 0x10005) goto LAB_c0608e66;
                          sVar12 = sVar12 + 0x100;
                        }
                      }
                    }
                    else {
                      if (uVar8 != 0x10005) goto LAB_c0608fc6;
                      if ((uVar9 & 0xfff0) != 0) goto LAB_c0608fae;
LAB_c0608e66:
                      sVar12 = sVar12 + 0x130;
                    }
LAB_c0607ee8:
                    aiStack_2c[0] = piVar20[3];
                    *(short *)(iVar19 + 0xc) = sVar12;
                    aiStack_2c[0] = aiStack_2c[0] + 0x1c;
                    *(undefined1 *)(iVar19 + 0xe) = 1;
                    iStack_30 = 0x2ff;
                  }
                  else {
                    if (uVar16 != 0xc0000) goto switchD_c0608e9c_caseD_1003a;
                    switch(uVar9 & 0xffff) {
                    case 0:
                      goto switchD_c0607734_caseD_0;
                    default:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xf0;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffeffff;
                      break;
                    case 0x30:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x74;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffefffff;
                      break;
                    case 0x31:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x198;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfeffffff;
                      break;
                    case 0x32:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffbfff;
                      break;
                    case 0x34:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffbfff;
                      break;
                    case 0x35:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe4;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xffffffef;
                      break;
                    case 0x36:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x100;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x3c) = *(uint *)(iVar13 + 0x3c) & 0xfffffffe;
                      break;
                    case 0x40:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8b;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffff7ff;
                      break;
                    case 0x41:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x161;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfffffffd;
                      break;
                    case 0x42:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x67;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffffff7f;
                      break;
                    case 0x43:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x6c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffffefff;
                      break;
                    case 0x44:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x69;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfffffdff;
                      break;
                    case 0x45:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x6a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfffffbff;
                      break;
                    case 0x46:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      *(undefined2 *)(iVar19 + 0xc) = 1;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x1c) = *(uint *)(iVar13 + 0x1c) & 0xfffffffd;
                      break;
                    case 0x47:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x4e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x24) = *(uint *)(iVar13 + 0x24) & 0xffffbfff;
                      break;
                    case 0x48:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x4a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x24) = *(uint *)(iVar13 + 0x24) & 0xfffffbff;
                      break;
                    case 0x60:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x166;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffffffbf;
                      break;
                    case 0x61:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x172;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfffbffff;
                      break;
                    case 99:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x17b;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xf7ffffff;
                      break;
                    case 0x65:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xd4;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xffefffff;
                      break;
                    case 0x69:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x18e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xffffbfff;
                      break;
                    case 0x6a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 399;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xffff7fff;
                      break;
                    case 0x6b:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x191;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffdffff;
                      break;
                    case 0x6c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 400;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffeffff;
                      break;
                    case 0x6d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x174;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffefffff;
                      break;
                    case 0x6f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffffd;
                      break;
                    case 0x70:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe0;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffffe;
                      break;
                    case 0x72:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1af;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffff7fff;
                      break;
                    case 0x73:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x250;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xfffeffff;
                      break;
                    case 0x74:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x251;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xfffdffff;
                      break;
                    case 0x75:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xf4;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xffefffff;
                      break;
                    case 0x79:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe6;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xffffffbf;
                      break;
                    case 0x7a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe5;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xffffffdf;
                      break;
                    case 0x7c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe4;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xffffffef;
                      break;
                    case 0x82:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xf1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffdffff;
                      break;
                    case 0x83:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x195;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xffdfffff;
                      break;
                    case 0x84:
                      iVar13 = piVar20[3];
                      *(undefined2 *)(iVar19 + 0xc) = 0x1c;
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x1c) = *(uint *)(iVar13 + 0x1c) & 0xefffffff;
                      break;
                    case 0x88:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x178;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfeffffff;
                      break;
                    case 0x89:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x179;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfdffffff;
                      break;
                    case 0x8a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x96;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffbfffff;
                      break;
                    case 0x8b:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x185;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xffffffdf;
                      break;
                    case 0x8c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa9;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffffdff;
                      break;
                    case 0x8d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x16a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfffffbff;
                      break;
                    case 0x8e:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a0;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffffe;
                      break;
                    case 0x8f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffffd;
                      break;
                    case 0x90:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x18c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xffffefff;
                      break;
                    case 0x91:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x17f;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0x7fffffff;
                      break;
                    case 0x92:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x17b;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xf7ffffff;
                      break;
                    case 0x93:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x182;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffffffb;
                      break;
                    case 0x94:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xae;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffbfff;
                      break;
                    case 0x95:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffbff;
                      break;
                    case 0x96:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x180;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffffffe;
                      break;
                    case 0x97:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x17a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfbffffff;
                      break;
                    case 0x98:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x17d;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xdfffffff;
                      break;
                    case 0x9a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x16e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffffbfff;
                      break;
                    case 0x9c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x192;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffbffff;
                      break;
                    case 0x9d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x193;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfff7ffff;
                      break;
                    case 0xa0:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x17c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xefffffff;
                      break;
                    case 0xb0:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xcf;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xffff7fff;
                      break;
                    case 0xb1:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x77;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xff7fffff;
                      break;
                    case 0xb2:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa7;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffff7f;
                      break;
                    case 0xb3:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xd0;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfffeffff;
                      break;
                    case 0xb4:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa8;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffffeff;
                      break;
                    case 0xb5:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa3;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffffff7;
                      break;
                    case 0xb6:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa5;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffffdf;
                      break;
                    case 0xb7:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa6;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffffbf;
                      break;
                    case 0xb8:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffffffd;
                      break;
                    case 0xb9:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x19a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfbffffff;
                      break;
                    case 0xbc:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1b7;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xff7fffff;
                      break;
                    case 0xbf:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x199;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfdffffff;
                      break;
                    case 0xcd:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xa4;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffffef;
                      break;
                    case 0xcf:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x246;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xffffffbf;
                      break;
                    case 0xe0:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      *(undefined2 *)(iVar19 + 0xc) = 0x20;
                      aiStack_2c[0] = iVar13 + 0x80;
                      iStack_30 = 0x3f;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x84) = *(uint *)(iVar13 + 0x84) & 0xfffffffe;
                      break;
                    case 0xe2:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x71;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfffdffff;
                      break;
                    case 0xe5:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xd1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfffdffff;
                      break;
                    case 0xe9:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x73;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfff7ffff;
                      break;
                    case 0xea:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x72;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfffbffff;
                      break;
                    case 0xf5:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x199;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfdffffff;
                      break;
                    case 0x181:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x240;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xfffffffe;
                      break;
                    case 0x182:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x9c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xefffffff;
                      break;
                    case 0x183:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xab;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffff7ff;
                      break;
                    case 0x184:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a5;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffffdf;
                      break;
                    case 0x185:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a6;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffffbf;
                      break;
                    case 0x186:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a7;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffff7f;
                      break;
                    case 0x187:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a8;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffeff;
                      break;
                    case 0x188:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a9;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffdff;
                      break;
                    case 0x189:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1aa;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffbff;
                      break;
                    case 0x18a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x9b;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xf7ffffff;
                      break;
                    case 0x18b:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1ab;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffff7ff;
                      break;
                    case 0x18c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1ac;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffefff;
                      break;
                    case 0x18d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1ad;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffdfff;
                      break;
                    case 0x18e:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x18d;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xffffdfff;
                      break;
                    case 399:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x241;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xfffffffd;
                      break;
                    case 400:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x242;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xfffffffb;
                      break;
                    case 0x191:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xdb;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xf7ffffff;
                      break;
                    case 0x192:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffefff;
                      break;
                    case 0x193:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x183;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffffff7;
                      break;
                    case 0x194:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x90;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffeffff;
                      break;
                    case 0x196:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x96;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffbfffff;
                      break;
                    case 0x199:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xd8;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfeffffff;
                      break;
                    case 0x19c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1b1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffdffff;
                      break;
                    case 0x19e:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x98;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfeffffff;
                      break;
                    case 0x19f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x243;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xfffffff7;
                      break;
                    case 0x1a2:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x244;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xffffffef;
                      break;
                    case 0x1a3:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x197;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xff7fffff;
                      break;
                    case 0x1a4:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x19c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xefffffff;
                      break;
                    case 0x1a6:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffbff;
                      break;
                    case 0x1a7:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xeb;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffff7ff;
                      break;
                    case 0x1ab:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1b0;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffeffff;
                      break;
                    case 0x1ae:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x176;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffbfffff;
                      break;
                    case 0x1b1:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x245;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 100) = *(uint *)(iVar13 + 100) & 0xffffffdf;
                      break;
                    case 0x1b4:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x90;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffeffff;
                      break;
                    case 0x1b6:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1ba;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfbffffff;
                      break;
                    case 0x1b7:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x188;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffffeff;
                      break;
                    case 0x1b8:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x189;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfffffdff;
                      break;
                    case 0x1bc:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1ae;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffbfff;
                      break;
                    case 0x1bd:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x166;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffffffbf;
                      break;
                    case 0x201:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xb5;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffdfffff;
                      break;
                    case 0x202:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x86;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffffbf;
                      break;
                    case 0x203:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xce;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xffffbfff;
                      break;
                    case 0x204:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xae;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffbfff;
                      break;
                    case 0x207:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xea;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffbff;
                      break;
                    case 0x208:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xd2;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfffbffff;
                      break;
                    case 0x209:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x82;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffffb;
                      break;
                    case 0x21a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x83;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffff7;
                      break;
                    case 0x21b:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x85;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffffdf;
                      break;
                    case 0x21c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x89;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffdff;
                      break;
                    case 0x21d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x87;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffff7f;
                      break;
                    case 0x21f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x88;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffeff;
                      break;
                    case 0x221:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xd9;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0xfdffffff;
                      break;
                    case 0x222:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x162;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfffffffb;
                      break;
                    case 0x223:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xac;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffefff;
                      break;
                    case 0x224:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x9e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xbfffffff;
                      break;
                    case 0x225:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x9f;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0x7fffffff;
                      break;
                    case 0x226:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x80;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffffe;
                      break;
                    case 0x227:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xad;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffdfff;
                      break;
                    case 0x22a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x9c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xefffffff;
                      break;
                    case 0x22d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a2;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffffb;
                      break;
                    case 0x22e:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a3;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xfffffff7;
                      break;
                    case 0x22f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1a4;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffffffef;
                      break;
                    case 0x233:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xb1;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffdffff;
                      break;
                    case 0x234:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xb2;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffbffff;
                      break;
                    case 0x238:
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 2;
                      aiStack_2c[0] = aiStack_2c[0] + 0x7c;
                      *(undefined2 *)(iVar19 + 0xc) = 6;
                      iStack_30 = 0xf;
                      break;
                    case 0x23d:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xb0;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xfffeffff;
                      break;
                    case 0x25f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xdf;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x34) = *(uint *)(iVar13 + 0x34) & 0x7fffffff;
                      break;
                    case 0x269:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x6e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffffbfff;
                      break;
                    case 0x26a:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x6f;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffff7fff;
                      break;
                    case 0x279:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xb6;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffbfffff;
                      break;
                    case 0x289:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe8;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffeff;
                      break;
                    case 0x28b:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe9;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffdff;
                      break;
                    case 0x28c:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe7;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xffffff7f;
                      break;
                    case 0x29f:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x78;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfeffffff;
                      break;
                    case 0x2c7:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x260;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x68) = *(uint *)(iVar13 + 0x68) & 0xfffffffe;
                      break;
                    case 0x2c8:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x261;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x68) = *(uint *)(iVar13 + 0x68) & 0xfffffffd;
                      break;
                    case 0x2c9:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x262;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x68) = *(uint *)(iVar13 + 0x68) & 0xfffffffb;
                      break;
                    case 0x2ca:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x263;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x68) = *(uint *)(iVar13 + 0x68) & 0xfffffff7;
                      break;
                    case 0x2cb:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x264;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x68) = *(uint *)(iVar13 + 0x68) & 0xffffffef;
                      break;
                    case 0x2cc:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x265;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x68) = *(uint *)(iVar13 + 0x68) & 0xffffffdf;
                    }
                  }
                  goto LAB_c0607efc;
                }
                if (uVar16 == 0x10000) {
                  uVar8 = uVar9 & 0xf0;
                  if (uVar8 == 0x80) {
                    switch(uVar9 & 0xf) {
                    case 1:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x74;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffefffff;
                      break;
                    case 2:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8e;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffffbfff;
                      break;
                    case 3:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8f;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffff7fff;
                      break;
                    case 4:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x1b6;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x50) = *(uint *)(iVar13 + 0x50) & 0xffbfffff;
                      break;
                    case 5:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8b;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffff7ff;
                      break;
                    case 6:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x94;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xffefffff;
                      break;
                    case 7:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x8a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x2c) = *(uint *)(iVar13 + 0x2c) & 0xfffffbff;
                      break;
                    case 8:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xae;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x30) = *(uint *)(iVar13 + 0x30) & 0xffffbfff;
                      break;
                    case 9:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x161;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xfffffffd;
                      break;
                    case 10:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x6a;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfffffbff;
                      break;
                    case 0xb:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x69;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xfffffdff;
                      break;
                    case 0xc:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x67;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffffff7f;
                      break;
                    case 0xd:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x6c;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x28) = *(uint *)(iVar13 + 0x28) & 0xffffefff;
                      break;
                    case 0xe:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x164;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x48) = *(uint *)(iVar13 + 0x48) & 0xffffffef;
                      break;
                    case 0xf:
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0x198;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x4c) = *(uint *)(iVar13 + 0x4c) & 0xfeffffff;
                      break;
                    default:
                      goto switchD_c0608e9c_caseD_1003a;
                    }
                    goto LAB_c0607efc;
                  }
                  if (uVar8 == 0xb0) {
                    if ((uVar9 & 0xf) == 5) {
                      iVar13 = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 1;
                      *(undefined2 *)(iVar19 + 0xc) = 0xe3;
                      aiStack_2c[0] = iVar13 + 0x1c;
                      iStack_30 = 0x2ff;
                      disableIRQinterrupts();
                      *(uint *)(iVar13 + 0x38) = *(uint *)(iVar13 + 0x38) & 0xfffffff7;
                      goto LAB_c0607efc;
                    }
                  }
                  else if (puVar2[2] != 0x10080) {
                    if (uVar8 == 0x90) {
                      switch(uVar9) {
                      case 0x10090:
                        *(undefined1 *)(iVar19 + 0x11) = 1;
                        break;
                      case 0x10091:
                        *(undefined1 *)(iVar19 + 0x11) = 5;
                        break;
                      case 0x10092:
                        *(undefined1 *)(iVar19 + 0x11) = 3;
                        break;
                      case 0x10093:
                        *(undefined1 *)(iVar19 + 0x11) = 7;
                        break;
                      default:
switchD_c0608e9c_caseD_1003a:
                        uVar8 = puVar2[7];
                        goto joined_r0xc060806c;
                      }
                      if ((short)puVar2[0x14] != 0) goto switchD_c0607734_caseD_0;
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      aiStack_2c[0] = aiStack_2c[0] + 0x80;
                      *(undefined2 *)(iVar19 + 0xc) = 0x10;
                      iStack_30 = 0x3f;
                    }
                    else {
                      uVar1 = (ushort)uVar9;
                      switch(uVar9) {
                      case 0x10030:
                      case 0x10031:
                      case 0x10032:
                      case 0x10033:
                      case 0x10034:
                      case 0x10035:
                        if ((int)(puVar2[5] << 0x1d) < 0) {
                          aiStack_2c[0] = piVar20[3];
                          *(ushort *)(iVar19 + 0xc) = uVar1 & 0xf;
                          aiStack_2c[0] = aiStack_2c[0] + 0x7c;
                          *(undefined1 *)(iVar19 + 0xe) = 2;
                          iStack_30 = 0xf;
                        }
                        else {
                          aiStack_2c[0] = piVar20[3];
                          *(ushort *)(iVar19 + 0xc) = uVar1 & 0xf;
                          aiStack_2c[0] = aiStack_2c[0] + 0x80;
                          *(undefined1 *)(iVar19 + 0xe) = 3;
                          iStack_30 = 0x3f;
                          _clear_bit();
                        }
                        break;
                      case 0x10036:
                      case 0x10037:
                      case 0x10038:
                        uVar8 = puVar2[5];
                        aiStack_2c[0] = piVar20[3];
                        *(ushort *)(iVar19 + 0xc) = uVar1 & 0xf;
                        if ((uVar8 & 4) == 0) {
                          aiStack_2c[0] = aiStack_2c[0] + 0x80;
                          *(undefined1 *)(iVar19 + 0xe) = 3;
                          iStack_30 = 0x3f;
                        }
                        else {
                          aiStack_2c[0] = aiStack_2c[0] + 0x7c;
                          *(undefined1 *)(iVar19 + 0xe) = 2;
                          iStack_30 = 0xf;
                        }
                        break;
                      case 0x10039:
                        iStack_30 = 0x3f;
                        *(char *)(iVar19 + 0xf) = (char)puVar2[0xb];
                        *(char *)(iVar19 + 0x10) = (char)puVar2[0xc];
                        aiStack_2c[0] = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 3;
                        aiStack_2c[0] = aiStack_2c[0] + 0x80;
                        *(undefined2 *)(iVar19 + 0xc) = 0x10;
                        break;
                      default:
                        goto switchD_c0608e9c_caseD_1003a;
                      case 0x1003d:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x13b;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x40) = *(uint *)(iVar13 + 0x40) & 0xf7ffffff;
                        break;
                      case 0x1003e:
                        iVar13 = piVar20[3];
                        *(undefined1 *)(iVar19 + 0xe) = 1;
                        *(undefined2 *)(iVar19 + 0xc) = 0x13a;
                        aiStack_2c[0] = iVar13 + 0x1c;
                        iStack_30 = 0x2ff;
                        disableIRQinterrupts();
                        *(uint *)(iVar13 + 0x40) = *(uint *)(iVar13 + 0x40) & 0xfbffffff;
                      }
                    }
                    goto LAB_c0607efc;
                  }
                }
                else {
                  if (uVar16 == 0x20000) {
                    switch(uVar9 & 0xffff) {
                    case 0xba:
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      aiStack_2c[0] = aiStack_2c[0] + 0x80;
                      *(undefined2 *)(iVar19 + 0xc) = 7;
                      iStack_30 = 0x3f;
                      break;
                    case 0xbb:
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      aiStack_2c[0] = aiStack_2c[0] + 0x80;
                      *(undefined2 *)(iVar19 + 0xc) = 6;
                      iStack_30 = 0x3f;
                      break;
                    default:
                      goto switchD_c0607734_caseD_0;
                    case 0xc4:
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      aiStack_2c[0] = aiStack_2c[0] + 0x80;
                      *(undefined2 *)(iVar19 + 0xc) = 9;
                      iStack_30 = 0x3f;
                      break;
                    case 0xc5:
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      aiStack_2c[0] = aiStack_2c[0] + 0x80;
                      *(undefined2 *)(iVar19 + 0xc) = 10;
                      iStack_30 = 0x3f;
                      break;
                    case 200:
                      aiStack_2c[0] = piVar20[3];
                      *(undefined1 *)(iVar19 + 0xe) = 3;
                      aiStack_2c[0] = aiStack_2c[0] + 0x80;
                      *(undefined2 *)(iVar19 + 0xc) = 8;
                      iStack_30 = 0x3f;
                    }
                    goto LAB_c0607efc;
                  }
                  if (uVar16 != 0) goto switchD_c0608e9c_caseD_1003a;
                }
switchD_c0607734_caseD_0:
                *(undefined1 *)(iVar19 + 0xe) = 0;
                *(undefined2 *)(iVar19 + 0xc) = 0;
              }
              goto LAB_c0607ce8;
            }
LAB_c0607cf6:
            uStack_58 = uStack_58 + 1;
          } while (uStack_58 < (uint)piStack_54[0x104]);
          do {
            iVar13 = *(int *)(param_1 + 0xdd0);
            if (((iVar13 << 0x17 < 0) &&
                (iVar19 = hidinput_has_been_populated(piVar20), iVar19 == 0)) ||
               (-1 < iVar13 << 0x19)) goto LAB_c0607e12;
            piVar20[2] = (int)piStack_54;
            if (((*(code **)(iVar5 + 0x38) != (code *)0x0) &&
                (iVar13 = (**(code **)(iVar5 + 0x38))(param_1,piVar20), iVar13 != 0)) ||
               (iVar13 = input_register_device(piVar20[3]), iVar13 != 0)) goto LAB_c0607e7a;
            piStack_54 = (int *)*piStack_54;
            if (piStack_4c == piStack_54) {
              piVar20 = (int *)0x0;
              goto LAB_c0607e20;
            }
            if (piStack_54[0x104] == 0) {
              piVar20 = (int *)0x0;
              goto LAB_c0607e12;
            }
LAB_c0607d5c:
            piVar20 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
            piVar4 = (int *)input_allocate_device();
            if (piVar4 == (int *)0x0 || piVar20 == (int *)0x0) {
              kfree(piVar20);
              input_free_device(piVar4);
              dev_err(param_1 + 0xc88,"Out of memory during hid input probe\n");
              goto LAB_c0607ea4;
            }
            piVar4[0x5a] = -0x3f9f4bcb;
            piVar4[0x75] = param_1;
            piVar4[0x57] = -0x3f9f8c5f;
            piVar4[0x58] = -0x3f9f8c53;
            piVar4[0x2e] = -0x3f9f4c57;
            piVar4[0x2f] = -0x3f9f4c93;
            *piVar4 = param_1 + 0xdf0;
            piVar4[1] = param_1 + 0xe70;
            piVar4[2] = param_1 + 0xeb0;
            *(undefined2 *)(piVar4 + 3) = *(undefined2 *)(param_1 + 0x20);
            *(short *)((int)piVar4 + 0xe) = (short)*(undefined4 *)(param_1 + 0x24);
            *(short *)(piVar4 + 4) = (short)*(undefined4 *)(param_1 + 0x28);
            uVar10 = *(undefined4 *)(param_1 + 0x2c);
            piVar4[0x62] = param_1 + 0xc88;
            *(short *)((int)piVar4 + 0x12) = (short)uVar10;
            puVar17 = *(undefined4 **)(param_1 + 0xddc);
            piVar20[3] = (int)piVar4;
            *(int **)(param_1 + 0xddc) = piVar20;
            *piVar20 = iVar18;
            piVar20[1] = (int)puVar17;
            *puVar17 = piVar20;
          } while (piStack_54[0x104] == 0);
        } while( true );
      }
LAB_c0607e12:
      piStack_54 = (int *)*piStack_54;
    } while (piStack_54 != piStack_4c);
LAB_c0607e20:
    piStack_4c = piStack_4c + 0x103;
  } while (((!bVar25) && (bVar25 = true, -1 < *(int *)(param_1 + 0xdd0) << 0xf)) &&
          (piStack_54 = (int *)*piStack_4c, piStack_54 != piStack_4c));
  if (piVar20 == (int *)0x0) {
LAB_c0609224:
    if (iVar18 != *(int *)(param_1 + 0xdd8)) {
      return 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0xdd0) << 0x17 < 0) &&
       (iVar13 = hidinput_has_been_populated(piVar20), iVar13 == 0)) {
      piVar4 = (int *)piVar20[1];
      iVar5 = *piVar20;
      *(int **)(iVar5 + 4) = piVar4;
      *piVar4 = iVar5;
      *piVar20 = 0x100;
      piVar20[1] = 0x200;
      input_free_device(piVar20[3]);
      for (piVar4 = *(int **)(param_1 + 0x3c); piVar14 != piVar4; piVar4 = (int *)*piVar4) {
        uVar8 = piVar4[0x104];
        piVar7 = piVar4 + 3;
        uVar6 = 0;
        if (uVar8 != 0) {
          do {
            piVar7 = piVar7 + 1;
            if (piVar20 == *(int **)(*piVar7 + 0x4c)) {
              *(undefined4 *)(*piVar7 + 0x4c) = 0;
              uVar8 = piVar4[0x104];
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar8);
        }
      }
      if ((*(uint *)(param_1 + 0xdd0) & 0x10000) == 0) {
        for (piVar14 = *(int **)(param_1 + 0x448); piVar14 != (int *)(param_1 + 0x448);
            piVar14 = (int *)*piVar14) {
          uVar8 = piVar14[0x104];
          piVar4 = piVar14 + 3;
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              while( true ) {
                piVar4 = piVar4 + 1;
                if (piVar20 != *(int **)(*piVar4 + 0x4c)) break;
                *(undefined4 *)(*piVar4 + 0x4c) = 0;
                uVar6 = uVar6 + 1;
                uVar8 = piVar14[0x104];
                if (uVar8 <= uVar6) goto LAB_c0609c22;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar8);
          }
LAB_c0609c22:
        }
      }
      kfree(piVar20);
      goto LAB_c0609224;
    }
    if (iVar18 != *(int *)(param_1 + 0xdd8)) {
      if (((*(code **)(iVar5 + 0x38) == (code *)0x0) ||
          (iVar5 = (**(code **)(iVar5 + 0x38))(param_1,piVar20), iVar5 == 0)) &&
         (iVar5 = input_register_device(piVar20[3]), iVar5 == 0)) {
        return 0;
      }
LAB_c0607e7a:
      piVar14 = (int *)piVar20[1];
      iVar5 = *piVar20;
      *(int **)(iVar5 + 4) = piVar14;
      *piVar14 = iVar5;
      *piVar20 = 0x100;
      piVar20[1] = 0x200;
      input_free_device(piVar20[3]);
      kfree(piVar20);
      goto LAB_c0607ea4;
    }
  }
  dev_err(param_1 + 0xc88,"No inputs registered, leaving\n");
LAB_c0607ea4:
  hidinput_disconnect(param_1);
  return 0xffffffff;
  while( true ) {
    input_set_abs_params(iVar21,uVar8,0xffffffff,1,0,0);
    uVar16 = uVar8 + 1;
    _set_bit(uVar8,iVar21 + 0x80);
    uVar1 = *(ushort *)(iVar19 + 0xc);
    uVar8 = uVar16;
    uVar9 = (uint)uVar1;
    if ((int)(uVar1 + 2) <= (int)uVar16) break;
LAB_c060843a:
    uVar1 = (ushort)uVar9;
    if (iStack_30 < (int)uVar8) break;
  }
  if (*(char *)(iVar19 + 0x11) != '\0') {
LAB_c0608452:
    if ((short)puVar2[0x14] == 0) {
      *(ushort *)(puVar2 + 0x14) = uVar1;
    }
  }
  cVar11 = *(char *)(iVar19 + 0xe);
  if (cVar11 == '\x03') {
LAB_c0608464:
    if ((-1 < (int)(puVar2[5] << 0x1d)) || (*(short *)(iVar19 + 0xc) != 0x20)) goto LAB_c0607ce8;
    disableIRQinterrupts();
    *(uint *)(iVar21 + 0x28) = *(uint *)(iVar21 + 0x28) | 0x80000;
    disableIRQinterrupts();
    *(uint *)(iVar21 + 0x28) = *(uint *)(iVar21 + 0x28) | 0x40000;
    cVar11 = *(char *)(iVar19 + 0xe);
  }
LAB_c0607f66:
  if (cVar11 == '\x01') {
    disableIRQinterrupts();
    *(uint *)(iVar21 + 0x18) = *(uint *)(iVar21 + 0x18) | 0x10;
    disableIRQinterrupts();
    *(uint *)(iVar21 + 0x88) = *(uint *)(iVar21 + 0x88) | 0x10;
  }
LAB_c0607ce8:
  uVar6 = uVar6 + 1;
  puVar2 = (uint *)*piStack_60;
  if (puVar2[4] <= uVar6) goto LAB_c0607cf6;
  goto LAB_c0607692;
}
