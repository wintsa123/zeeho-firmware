// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fa5bc
// 地址：0x3fa5bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fa5bc(undefined2 *param_1)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 in_stack_ffffffc0;
  uint uVar8;
  undefined2 uVar9;
  int local_38;
  ushort local_34;
  undefined1 *local_30;
  int local_2c;
  int local_24;
  undefined4 local_20;
  int local_1c;

  uVar9 = (undefined2)((uint)in_stack_ffffffc0 >> 0x10);
  local_2c = _DAT_68b70002;
  local_1c = _DAT_68b70002;
  uVar3 = *param_1;
  uVar7 = 0;
  iVar5 = (*_DAT_d7580001)(param_1,&DAT_42300005,0x15);
  if (iVar5 == 0) goto LAB_003fa7f8;
  if ((DAT_d7580017 == '\0') && (iVar5 = thunk_EXT_FUN_b4031006(), iVar5 == 0)) {
    if (DAT_7f300019 == '\x02') {
      iVar5 = (*_DAT_51200001)(2,uVar3,0xd);
    }
    else if (*(char *)((int)param_1 + 3) == '\x03') {
      uVar4 = *(ushort *)((int)param_1 + 5);
      uVar8 = CONCAT22(uVar9,uVar4) & 0xffff0fff;
      iVar5 = (*_DAT_52180005)(uVar4 & 0xfff,&local_38);
      if (iVar5 == 0) {
        if (*(char *)(local_38 + 0x1e6) != 'J') {
          DAT_12780011 = '\0';
          DAT_12780012 = 1;
          DAT_12780013 = 0;
          _DAT_12780005 = (code *)(CONCAT22(_DAT_12780007,uVar4) & 0xffff0fff);
          FUN_003f8f68(1);
          uVar9 = (undefined2)(uVar8 >> 0x10);
          goto LAB_003fa670;
        }
        iVar5 = 2;
      }
      iVar5 = (*_DAT_5120e01b)(2,uVar3,iVar5,_DAT_5120e01b,uVar8);
    }
    else {
LAB_003fa670:
      local_30 = &DAT_ad500001;
      if (*(char *)((int)param_1 + 3) == '\x04') {
        _DAT_02600005 = _DAT_02600005 & 0xffff0000;
        iVar5 = 0x12;
        if ((uint)*(byte *)(param_1 + 2) < (uint)DAT_e07f001f) {
          iVar5 = 0;
          local_38 = *(int *)(&DAT_52180000 + (uint)*(byte *)(param_1 + 2) * 0x28);
          if (local_38 == 0) {
            iVar5 = 2;
          }
          if ((*(byte *)(local_38 + 0x2b6) & 1) == 0) {
            iVar5 = 0x1f;
          }
          if ((int)((uint)*(byte *)(local_38 + 0x2b6) << 0x1e) < 0) {
            iVar5 = 0xc;
          }
          if ((DAT_ad50000e == '\n') && (DAT_ad50000f == '\0')) {
            iVar5 = 0xc;
          }
          else if (iVar5 == 0) {
LAB_003fa7f2:
            thunk_EXT_FUN_b4031004(param_1);
            goto LAB_003fa7f8;
          }
        }
        iVar5 = (*_DAT_5120e01b)(2,uVar3,iVar5);
      }
      else {
        if (*(char *)((int)param_1 + 3) == '\t') {
          if (((_DAT_02600005 != 0) && ((int)((uint)*(byte *)(_DAT_02600005 + 0x2b6) << 0x1e) < 0))
             || ((_DAT_0260002d != 0 && ((int)((uint)*(byte *)(_DAT_0260002d + 0x2b6) << 0x1e) < 0))
                )) {
            uVar6 = 0xc;
LAB_003fa7b8:
            iVar5 = (*_DAT_74f00001)(2,uVar3,uVar6);
            goto joined_r0x003fa770;
          }
          cVar1 = *(char *)(param_1 + 2);
          if ((((cVar1 != '\x02') && (cVar1 != '\0')) && (cVar1 != '\b')) &&
             ((cVar1 != '\n' && (cVar1 != '\t')))) {
            if (cVar1 != '\x04') {
              uVar6 = 0x12;
              goto LAB_003fa7b8;
            }
            if (DAT_68bc0005 == '\x7f') {
              FUN_003ffa48();
              goto LAB_003fa7d4;
            }
          }
          FUN_003ffa76();
        }
LAB_003fa7d4:
        cVar1 = *(char *)((int)param_1 + 3);
        if (cVar1 == '\n') {
          uVar6 = FUN_003fa000(param_1);
          iVar5 = (*_DAT_74f00001)(2,uVar3,uVar6);
        }
        else if (cVar1 == '\x10') {
          uVar7 = CONCAT22(uVar9,param_1[4]) & 0xffff0fff;
          iVar5 = (*_DAT_52180000)(param_1[4] & 0xfff,&local_38);
          if (iVar5 == 0) {
            if ((*(char *)(local_38 + 0x1e6) == 'J') && (*(int *)(local_38 + 0x300) << 0x1e < 0)) {
              iVar5 = 2;
            }
            else {
              cVar1 = *(char *)(param_1 + 2);
              if ((((cVar1 == '\0') || (cVar1 == '\x02')) || (cVar1 == '\b')) ||
                 (((cVar1 == '\n' || (cVar1 == '\t')) || ((cVar1 == '\x04' || (cVar1 == '\v')))))) {
                (&DAT_85dc0011)[(uint)*(byte *)(local_38 + 0x1f2) * 0x50] =
                     *(undefined1 *)((int)param_1 + 5);
                *(undefined1 *)((uint)*(byte *)(local_38 + 0x1f2) * 0x50 + -0x7a23ffee) =
                     *(undefined1 *)(param_1 + 3);
                FUN_00428010(local_38);
                *(undefined1 *)((uint)*(byte *)(local_38 + 0x1f2) * 0x50 + -0x7a23ffba) = 1;
              }
              else {
                iVar5 = 0x12;
              }
            }
          }
          iVar5 = (*_DAT_74f00001)(2,uVar3,iVar5,_DAT_74f00001,uVar7);
        }
        else if (cVar1 == '\x05') {
          uVar6 = 0x12;
          local_20 = 0;
          _DAT_12780015 = 5;
          if (DAT_12780011 == '\0') {
            if (((uint)*(byte *)(param_1 + 2) < (uint)DAT_e07f001f) &&
               (uVar6 = 2, *(int *)(&DAT_02600005 + (uint)*(byte *)(param_1 + 2) * 0x28) != 0)) {
              DAT_12780014 = '\x01';
              (*_DAT_3c880005)(*(undefined1 *)(param_1 + 2));
              goto LAB_003fa7f8;
            }
          }
          else {
            DAT_12780014 = '\0';
            if (DAT_e07f001f != 0) {
              do {
                if (*(int *)(&DAT_02600005 + uVar7 * 0x28) != 0) {
                  *(undefined1 *)((int)&local_20 + uVar7) = 1;
                  DAT_12780014 = DAT_12780014 + '\x01';
                }
                local_24 = uVar7 * 2;
                (*_DAT_12780005)((char)*(undefined2 *)(local_24 + 0x7a180000),2);
                if ((local_30[0xe] == '\n') && (DAT_3c880005 == '\x01')) {
                  (*_DAT_12780005)((char)*(undefined2 *)(&DAT_12780005 + local_24),8);
                }
                uVar7 = uVar7 + 1 & 0xff;
              } while (uVar7 < DAT_e07f001f);
              if (DAT_12780014 != '\0') {
                uVar7 = 0;
                if (DAT_e07f001f != 0) {
                  do {
                    if (*(char *)((int)&local_20 + uVar7) != '\0') {
                      (*_DAT_3c500001)(uVar7);
                    }
                    uVar7 = uVar7 + 1 & 0xff;
                  } while (uVar7 < DAT_e07f001f);
                }
                goto LAB_003fa7f8;
              }
            }
            uVar7 = 0;
            uVar6 = 0;
            do {
              (&DAT_7a18000d)[uVar7] = 0;
              if (*(int *)(&DAT_52180000 + uVar7 * 0x28) != 0) {
                (*_DAT_732a0001)(uVar7);
              }
              uVar7 = uVar7 + 1 & 0xff;
            } while (uVar7 < 2);
          }
          iVar5 = (*_DAT_74f00001)(2,uVar3,uVar6);
        }
        else {
          if (cVar1 == '\x11') {
            iVar5 = (*_DAT_74f00001)(7,uVar3,0);
            if (iVar5 != 0) {
              *(undefined1 *)(iVar5 + 6) = *(undefined1 *)((int)param_1 + 3);
              thunk_EXT_FUN_b403100a(iVar5 + 7,&DAT_732a0001);
              (*_DAT_51100005)(iVar5);
            }
            goto LAB_003fa7f8;
          }
          if (cVar1 == '\x12') {
            uVar7 = CONCAT22(uVar9,*(ushort *)((int)param_1 + 5)) & 0xffff0fff;
            iVar5 = (*_DAT_85dc0001)(*(ushort *)((int)param_1 + 5) & 0xfff,&local_38);
            if (iVar5 == 0) {
              if ((*(byte *)(param_1 + 2) & 1) == 0) {
                if ((int)((uint)*(byte *)(param_1 + 2) << 0x1e) < 0) {
                  DAT_68bc0005 = '\x03';
                }
              }
              else {
                DAT_68bc0005 = '\x7f';
              }
            }
            iVar5 = (*_DAT_5120e01b)(2,uVar3,iVar5,_DAT_5120e01b,uVar7);
          }
          else if (cVar1 == '\x13') {
            bVar2 = *(byte *)(param_1 + 2);
            uVar6 = 0x12;
            if ((int)((uint)DAT_4b83000b << 0x1e) < 0) {
              if ((bVar2 != 0) && (bVar2 < 3)) {
                FUN_003f7d9e((int)param_1 + 5,bVar2,0x12);
                uVar6 = 0;
              }
            }
            else {
              uVar6 = 0xc;
            }
            iVar5 = (*_DAT_74f00001)(2,uVar3,uVar6);
          }
          else {
            if (cVar1 != '\x14') goto LAB_003fa7f2;
            uVar7 = CONCAT22(uVar9,param_1[2]) & 0xffff0fff;
            iVar5 = (*_DAT_52180000)(param_1[2] & 0xfff,&local_38);
            local_34 = param_1[3];
            if (iVar5 == 0) {
              if (local_34 - 0x32 < 0x65) {
                uVar6 = 0;
                _DAT_68bc0007 = local_34;
              }
              else {
                uVar6 = 0x12;
              }
            }
            else {
              uVar6 = 2;
            }
            iVar5 = (*_DAT_74f00001)(2,uVar3,uVar6,_DAT_74f00001,uVar7);
          }
        }
      }
    }
  }
  else {
    iVar5 = (*_DAT_51200001)(2,uVar3,0xd);
  }
joined_r0x003fa770:
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 6) = *(undefined1 *)((int)param_1 + 3);
    (*_DAT_741c0001)();
  }
LAB_003fa7f8:
  if (local_1c != local_2c) {
    thunk_EXT_FUN_b4031000();
  }
  return;
}
