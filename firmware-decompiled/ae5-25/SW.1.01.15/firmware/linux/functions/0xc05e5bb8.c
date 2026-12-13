// 功能：功能未能确认；输入设备的处理路径（input_handle_event），调用 add_input_randomness、input_alloc_absinfo、input_pass_values_part_0。
// 名称：input_handle_event
// 地址：0xc05e5bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_handle_event(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;

  if (0x16 < param_2) goto switchD_c05e5bc8_caseD_6;
  iVar4 = (int)param_3 >> 5;
  switch(param_2) {
  case 0:
    if (2 < param_3) goto switchD_c05e5bc8_caseD_6;
    uVar1 = *(uint *)(&DAT_c06f305c + param_3 * 4);
    if ((uVar1 & 2) != 0) break;
    goto LAB_c05e5c7a;
  case 1:
    if (0x2ff < param_3) goto switchD_c05e5bc8_caseD_6;
    uVar6 = param_3 & 0x1f;
    uVar7 = *(uint *)(param_1 + 0x1c + iVar4 * 4);
    uVar1 = uVar7 >> uVar6 & 1;
    if (uVar1 == 0) goto switchD_c05e5bc8_caseD_6;
    if (param_4 == 2) {
      add_input_randomness(1,param_3,2,uVar7,2);
    }
    else {
      iVar2 = param_1 + 0xf0;
      if ((uint)(param_4 != 0) == (*(uint *)(iVar2 + iVar4 * 4) >> uVar6 & 1))
      goto switchD_c05e5bc8_caseD_6;
      uVar6 = *(uint *)(iVar2 + iVar4 * 4) ^ 1 << uVar6;
      *(uint *)(iVar2 + iVar4 * 4) = uVar6;
      add_input_randomness(1,param_3,param_4,uVar6,param_4);
    }
LAB_c05e5ea8:
    iVar4 = *(int *)(param_1 + 0x2d8);
    if (iVar4 == 0) {
      return;
    }
    goto LAB_c05e5c88;
  case 2:
    if (((param_3 < 0x10) &&
        (uVar6 = *(uint *)(param_1 + 0x7c) >> (param_3 & 0xff), (int)(uVar6 << 0x1f) < 0)) &&
       (param_4 != 0)) goto LAB_c05e5d64;
    goto switchD_c05e5bc8_caseD_6;
  case 3:
    if (param_3 < 0x40) {
      uVar6 = *(uint *)(param_1 + 0x80 + iVar4 * 4);
      uVar1 = uVar6 >> (param_3 & 0x1f) & 1;
      if (uVar1 != 0) {
        if (param_3 == 0x3e) {
LAB_c05e5d64:
          uVar1 = 0;
          add_input_randomness(param_2,param_3,param_4,uVar6,param_4);
        }
        else {
          iVar4 = *(int *)(param_1 + 0xe8);
          if (param_3 == 0x2f) {
            uVar1 = ~param_4 >> 0x1f;
            if (iVar4 == 0) {
              uVar1 = 0;
            }
            if ((uVar1 != 0) && ((int)param_4 < *(int *)(iVar4 + 4))) {
              *(uint *)(iVar4 + 8) = param_4;
            }
            goto switchD_c05e5bc8_caseD_6;
          }
          uVar7 = param_4;
          if (param_3 - 0x30 < 0xe) {
            if (iVar4 == 0) goto LAB_c05e5d64;
            puVar8 = *(uint **)(iVar4 + 8);
            puVar5 = (uint *)(iVar4 + ((param_3 - 0x2a) + (int)puVar8 * 0x10) * 4);
            if (puVar5 != (uint *)0x0) {
              iVar2 = *(int *)(param_1 + 0xec);
              goto LAB_c05e5dba;
            }
LAB_c05e5e26:
            puVar5 = (uint *)0x0;
            if (*(int *)(param_1 + 0xec) != 0) {
              puVar5 = *(uint **)(*(int *)(param_1 + 0xec) + 0x468);
            }
            if (puVar8 != puVar5) {
              input_alloc_absinfo(param_1);
              param_4 = uVar7;
              if (*(int *)(param_1 + 0xec) == 0) {
                uVar1 = 5;
                add_input_randomness(3,param_3,uVar7);
              }
              else {
                *(uint **)(*(int *)(param_1 + 0xec) + 0x468) = puVar8;
                add_input_randomness(3,param_3,uVar7);
                uVar1 = 5;
              }
              goto LAB_c05e5ea8;
            }
          }
          else {
            iVar2 = *(int *)(param_1 + 0xec);
            puVar5 = (uint *)(param_3 * 0x18 + iVar2);
            if (puVar5 != (uint *)0x0) {
LAB_c05e5dba:
              uVar6 = *puVar5;
              iVar2 = *(int *)(param_3 * 0x18 + iVar2 + 0xc);
              if (iVar2 != 0) {
                if (((int)(uVar6 - iVar2 / 2) < (int)param_4) &&
                   ((int)param_4 < (int)(iVar2 / 2 + uVar6))) goto switchD_c05e5bc8_caseD_6;
                iVar3 = uVar6 - iVar2;
                if ((iVar3 < (int)param_4) && ((int)param_4 < iVar3 + iVar2 * 2)) {
                  iVar2 = uVar6 * 3 + param_4;
                  if (iVar2 < 0) {
                    iVar2 = iVar2 + 3;
                  }
                  uVar7 = iVar2 >> 2;
                }
                else if ((iVar3 - iVar2 < (int)param_4) &&
                        ((int)param_4 < (iVar3 - iVar2) + iVar2 * 4)) {
                  uVar7 = (int)(param_4 + uVar6) / 2;
                }
              }
              if (uVar6 == uVar7) goto switchD_c05e5bc8_caseD_6;
              *puVar5 = uVar7;
              if (iVar4 != 0 && param_3 - 0x30 < 0xe) {
                puVar8 = *(uint **)(iVar4 + 8);
                goto LAB_c05e5e26;
              }
            }
          }
          add_input_randomness(3,param_3,uVar7,puVar5,param_4);
          param_4 = uVar7;
        }
        goto LAB_c05e5ea8;
      }
    }
    goto switchD_c05e5bc8_caseD_6;
  case 4:
    if ((7 < param_3) ||
       (uVar6 = *(uint *)(param_1 + 0x88) >> (param_3 & 0xff), -1 < (int)(uVar6 << 0x1f)))
    goto switchD_c05e5bc8_caseD_6;
LAB_c05e5e54:
    uVar1 = 3;
    add_input_randomness(param_2,param_3,param_4,uVar6,param_4);
    break;
  case 5:
    if (((param_3 < 0x10) && (uVar1 = *(uint *)(param_1 + 0xa4) >> (param_3 & 0xff) & 1, uVar1 != 0)
        ) && ((uint)(param_4 != 0) != (*(uint *)(param_1 + 0x158) >> (param_3 & 0xff) & 1))) {
      uVar6 = *(uint *)(param_1 + 0x158) ^ 1 << (param_3 & 0xff);
      *(uint *)(param_1 + 0x158) = uVar6;
      add_input_randomness(5,param_3,param_4,uVar6,param_4);
      goto LAB_c05e5ea8;
    }
  default:
    goto switchD_c05e5bc8_caseD_6;
  case 0x11:
    if (((0xf < param_3) || (-1 < (int)((*(uint *)(param_1 + 0x8c) >> (param_3 & 0xff)) << 0x1f)))
       || ((uint)(param_4 != 0) == (*(uint *)(param_1 + 0x150) >> (param_3 & 0xff) & 1)))
    goto switchD_c05e5bc8_caseD_6;
    uVar1 = *(uint *)(param_1 + 0x150) ^ 1 << (param_3 & 0xff);
    *(uint *)(param_1 + 0x150) = uVar1;
    add_input_randomness(0x11,param_3,param_4,uVar1,param_4);
    uVar1 = 3;
    break;
  case 0x12:
    if ((7 < param_3) || (-1 < (int)((*(uint *)(param_1 + 0x90) >> (param_3 & 0xff)) << 0x1f)))
    goto switchD_c05e5bc8_caseD_6;
    uVar6 = *(uint *)(param_1 + 0x154) >> (param_3 & 0xff) & 1;
    if ((param_4 != 0) == uVar6) goto LAB_c05e5e54;
    uVar1 = *(uint *)(param_1 + 0x154) ^ 1 << (param_3 & 0xff);
    *(uint *)(param_1 + 0x154) = uVar1;
    add_input_randomness(0x12,param_3,param_4,uVar1,param_4);
    uVar1 = 3;
    break;
  case 0x14:
    uVar1 = ~param_4 >> 0x1f;
    if (1 < param_3) {
      uVar1 = 0;
    }
    if ((uVar1 == 0) || (iVar4 = param_1 + param_3 * 4, *(uint *)(iVar4 + 0xe0) == param_4))
    goto switchD_c05e5bc8_caseD_6;
    *(uint *)(iVar4 + 0xe0) = param_4;
    add_input_randomness(0x14,param_3,param_4,iVar4,param_4);
    uVar1 = 3;
    break;
  case 0x15:
    uVar6 = param_4;
    if (-1 < (int)param_4) goto LAB_c05e5e54;
    goto switchD_c05e5bc8_caseD_6;
  case 0x16:
    uVar1 = 3;
    add_input_randomness(0x16,param_3,param_4,param_4,param_4);
  }
  if (*(code **)(param_1 + 0x168) != (code *)0x0) {
    (**(code **)(param_1 + 0x168))(param_1,param_2,param_3,param_4);
  }
LAB_c05e5c7a:
  iVar4 = *(int *)(param_1 + 0x2d8);
  if (iVar4 == 0) {
    return;
  }
  if ((uVar1 & 1) != 0) {
LAB_c05e5c88:
    if ((uVar1 & 4) != 0) {
      iVar2 = *(int *)(param_1 + 0x2d0);
      *(int *)(param_1 + 0x2d0) = iVar2 + 1;
      *(undefined4 *)(iVar4 + iVar2 * 8) = 0x2f0003;
      *(undefined4 *)(iVar4 + iVar2 * 8 + 4) = *(undefined4 *)(*(int *)(param_1 + 0xe8) + 8);
      iVar4 = *(int *)(param_1 + 0x2d8);
    }
    iVar3 = *(int *)(param_1 + 0x2d0);
    *(int *)(param_1 + 0x2d0) = iVar3 + 1;
    iVar2 = iVar4 + iVar3 * 8;
    *(short *)(iVar4 + iVar3 * 8) = (short)param_2;
    *(short *)(iVar2 + 2) = (short)param_3;
    *(uint *)(iVar2 + 4) = param_4;
  }
  if ((uVar1 & 8) == 0) {
LAB_c05e5c1c:
    uVar1 = *(uint *)(param_1 + 0x2d0);
    if (uVar1 < *(int *)(param_1 + 0x2d4) - 2U) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x2d8);
    *(uint *)(param_1 + 0x2d0) = uVar1 + 1;
    *(undefined4 *)(iVar4 + uVar1 * 8) = 0;
    *(undefined4 *)(iVar4 + uVar1 * 8 + 4) = 1;
    if (*(int *)(param_1 + 0x2d0) == 0) goto LAB_c05e5c4e;
  }
  else if (*(uint *)(param_1 + 0x2d0) < 2) goto LAB_c05e5c4e;
  input_pass_values_part_0(param_1,*(undefined4 *)(param_1 + 0x2d8));
LAB_c05e5c4e:
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  return;
switchD_c05e5bc8_caseD_6:
  if (*(int *)(param_1 + 0x2d8) == 0) {
    return;
  }
  goto LAB_c05e5c1c;
}
