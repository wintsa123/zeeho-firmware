// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，使用字符串 "nl80211: No channel number found for frequenc…"，并访问全局量 LAB_000e6168，按多分支选择处理路径。
// 名称：FUN_000e60ea
// 地址：0xe60ea
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000e60ea(undefined4 param_1,undefined4 *param_2)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  void *pvVar16;
  char *pcVar17;
  undefined4 *puVar18;
  uint uVar19;
  void *__s;
  uint uVar20;
  int local_5b4;
  byte local_5a1;
  undefined4 local_5a0;
  undefined4 local_59c;
  undefined4 local_598;
  undefined4 local_594;
  int local_590;
  int local_58c;
  int local_588;
  int local_584;
  int local_580;
  int local_57c;
  undefined1 auStack_578 [4];
  int local_574;
  int local_570;
  int local_56c;
  int local_568;
  int iStack_564;
  int local_560;
  int local_55c;
  int iStack_558;
  int local_554;
  int local_550;
  int local_54c;
  int aiStack_548 [9];
  int local_524;
  int local_520;
  int local_51c;
  int local_518;
  int local_514;
  int local_510;
  int local_50c;
  int local_508;
  int local_504;
  int local_500;
  undefined1 auStack_4e0 [88];
  int local_488;

  nlmsg_hdr();
  uVar5 = nlmsg_data();
  uVar6 = genlmsg_attrdata(uVar5,0);
  uVar5 = genlmsg_attrlen(uVar5,0);
  nla_parse(auStack_4e0,0x12d,uVar6,uVar5,0);
  if (local_488 != 0) {
    iVar7 = nla_data();
    local_5a0 = nla_len(local_488);
    while (iVar8 = nla_ok(iVar7,local_5a0), iVar8 != 0) {
      if (param_2[2] == (uint)*(ushort *)(iVar7 + 2)) {
        __s = (void *)((int)param_2[1] + (uint)*(ushort *)*param_2 * 0x19c + -0x19c);
      }
      else {
        pvVar9 = realloc((void *)param_2[1],(uint)*(ushort *)*param_2 * 0x19c + 0x19c);
        if (pvVar9 == (void *)0x0) goto LAB_000e6168;
        param_2[1] = pvVar9;
        uVar1 = *(ushort *)*param_2;
        __s = (void *)((int)pvVar9 + (uint)uVar1 * 0x19c);
        memset(__s,0,0x19c);
        *(undefined4 *)((int)pvVar9 + (uint)uVar1 * 0x19c) = 5;
        *(undefined4 *)((int)__s + 0x34) = 3;
        *(undefined2 *)((int)__s + 0x2c) = 0xffff;
        *(undefined2 *)((int)__s + 0x30) = 0xffff;
        *(short *)*param_2 = *(short *)*param_2 + 1;
        param_2[2] = (uint)*(ushort *)(iVar7 + 2);
        param_2[3] = 0;
      }
      uVar5 = nla_data(iVar7);
      uVar6 = nla_len(iVar7);
      nla_parse(auStack_578,0xb,uVar5,uVar6,0);
      iVar14 = local_560;
      iVar10 = iStack_564;
      iVar8 = local_56c;
      if (local_568 != 0) {
        uVar4 = nla_get_u16();
        *(undefined2 *)((int)__s + 0x14) = uVar4;
      }
      if (iVar10 != 0) {
        bVar2 = nla_get_u8(iVar10);
        *(byte *)((int)__s + 0x26) = *(byte *)((int)__s + 0x26) | bVar2 & 3;
      }
      if (iVar14 != 0) {
        cVar3 = nla_get_u8(iVar14);
        *(byte *)((int)__s + 0x26) = *(byte *)((int)__s + 0x26) | cVar3 << 2;
      }
      if ((iVar8 != 0) && (iVar10 = nla_len(iVar8), 0xf < iVar10)) {
        puVar11 = (undefined4 *)nla_data(iVar8);
        puVar13 = puVar11;
        puVar18 = (undefined4 *)((int)__s + 0x16);
        do {
          puVar12 = puVar13 + 1;
          *puVar18 = *puVar13;
          puVar13 = puVar12;
          puVar18 = puVar18 + 1;
        } while (puVar12 != puVar11 + 4);
      }
      iVar8 = local_55c;
      if (iStack_558 != 0) {
        uVar5 = nla_get_u32();
        *(undefined4 *)((int)__s + 0x28) = uVar5;
      }
      if ((iVar8 != 0) && (iVar10 = nla_len(iVar8), 7 < iVar10)) {
        puVar13 = (undefined4 *)nla_data(iVar8);
        *(undefined4 *)((int)__s + 0x2c) = *puVar13;
        *(undefined4 *)((int)__s + 0x30) = puVar13[1];
      }
      iVar8 = local_550;
      if ((local_54c != 0) && (local_550 != 0)) {
        uVar5 = nla_get_u8();
        *(undefined4 *)((int)__s + 0x198) = uVar5;
        iVar8 = nla_get_u8(iVar8);
        *(char *)((int)__s + 0x194) = (char)iVar8;
        if ((iVar8 == 0) || (*(int *)((int)__s + 0x198) == 0)) goto LAB_000e6168;
      }
      iVar8 = local_574;
      if (local_574 != 0) {
        uVar5 = nla_data(local_574);
        iVar10 = 0;
        local_59c = nla_len(iVar8);
        while (iVar14 = nla_ok(uVar5,local_59c), iVar14 != 0) {
          uVar6 = nla_data(uVar5);
          uVar15 = nla_len(uVar5);
          nla_parse(aiStack_548,0x19,uVar6,uVar15,&DAT_00171f3e);
          if (aiStack_548[1] != 0) {
            iVar10 = iVar10 + 1;
          }
          uVar5 = nla_next(uVar5,&local_59c);
        }
        uVar19 = *(int *)((int)__s + 4) + iVar10;
        if (((int)((ulonglong)uVar19 * 0x68 >> 0x20) != 0) ||
           (pvVar9 = realloc(*(void **)((int)__s + 8),uVar19 * 0x68), pvVar9 == (void *)0x0))
        goto LAB_000e6168;
        *(void **)((int)__s + 8) = pvVar9;
        *(int *)((int)__s + 4) = *(int *)((int)__s + 4) + iVar10;
        iVar10 = param_2[3];
        uVar5 = nla_data(iVar8);
        local_59c = nla_len(iVar8);
        while (iVar8 = nla_ok(uVar5,local_59c), iVar8 != 0) {
          uVar6 = nla_data(uVar5);
          uVar15 = nla_len(uVar5);
          nla_parse(aiStack_548,0x19,uVar6,uVar15,&DAT_00171f3e);
          if (aiStack_548[1] != 0) {
            iVar14 = *(int *)((int)__s + 8);
            pvVar9 = (void *)(iVar14 + iVar10 * 0x68);
            memset(pvVar9,0,0x68);
            uVar6 = nla_get_u32(aiStack_548[1]);
            *(undefined4 *)((int)pvVar9 + 8) = 0;
            *(undefined4 *)((int)pvVar9 + 0xc) = 0xffffffff;
            *(undefined4 *)((int)pvVar9 + 0x20) = 0;
            *(undefined4 *)((int)pvVar9 + 4) = uVar6;
            iVar8 = FUN_000c3ec8(uVar6,&local_5a1);
            if (iVar8 == 5) {
              FUN_000204c8(2,"nl80211: No channel number found for frequency %u MHz",
                           *(undefined4 *)((int)pvVar9 + 4));
            }
            else {
              *(ushort *)(iVar14 + iVar10 * 0x68) = (ushort)local_5a1;
            }
            if (aiStack_548[2] != 0) {
              *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 1;
            }
            if (aiStack_548[3] != 0) {
              *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 2;
            }
            if (aiStack_548[5] != 0) {
              *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 8;
            }
            if (local_510 != 0) {
              *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 0x10000;
            }
            if (local_50c != 0) {
              *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 0x20000;
            }
            if (local_504 != 0) {
              *(uint *)((int)pvVar9 + 0xc) = *(uint *)((int)pvVar9 + 0xc) & 0xfffffffe;
            }
            if (local_508 != 0) {
              *(uint *)((int)pvVar9 + 0xc) = *(uint *)((int)pvVar9 + 0xc) & 0xfffffffd;
            }
            if (local_520 != 0) {
              *(uint *)((int)pvVar9 + 0xc) = *(uint *)((int)pvVar9 + 0xc) & 0xfffffffb;
            }
            if (local_524 != 0) {
              *(uint *)((int)pvVar9 + 0xc) = *(uint *)((int)pvVar9 + 0xc) & 0xfffffff7;
            }
            if (local_51c != 0) {
              *(uint *)((int)pvVar9 + 0xc) = *(uint *)((int)pvVar9 + 0xc) & 0xffffffef;
            }
            if (local_518 != 0) {
              *(uint *)((int)pvVar9 + 0xc) = *(uint *)((int)pvVar9 + 0xc) & 0xffffffdf;
            }
            if (aiStack_548[7] != 0) {
              iVar8 = nla_get_u32();
              if (iVar8 == 1) {
                uVar19 = *(uint *)((int)pvVar9 + 8) | 0x200;
              }
              else if (iVar8 == 2) {
                uVar19 = *(uint *)((int)pvVar9 + 8) | 0x300;
              }
              else {
                if (iVar8 != 0) goto LAB_000e645a;
                uVar19 = *(uint *)((int)pvVar9 + 8) | 0x100;
              }
              *(uint *)((int)pvVar9 + 8) = uVar19;
            }
LAB_000e645a:
            if (local_514 != 0) {
              uVar6 = nla_get_u32();
              *(undefined4 *)((int)pvVar9 + 0x20) = uVar6;
            }
            *(undefined4 *)((int)pvVar9 + 0x24) = 0;
            if (local_500 != 0) {
              iVar8 = nla_data();
              local_598 = nla_len(local_500);
              local_5b4 = 0;
              while (iVar14 = nla_ok(iVar8,local_598), iVar14 != 0) {
                iVar14 = nla_parse_nested(&local_594,4,iVar8,&DAT_00171fda);
                if (iVar14 != 0) {
                  pcVar17 = "nl80211: Failed to parse WMM rules attribute";
LAB_000e64ca:
                  FUN_000204c8(2,pcVar17);
                  goto LAB_000e64d0;
                }
                if ((((local_590 == 0) || (local_58c == 0)) || (local_588 == 0)) || (local_584 == 0)
                   ) {
                  pcVar17 = "nl80211: Channel is missing WMM rule attribute";
                  goto LAB_000e64ca;
                }
                if (3 < *(ushort *)(iVar8 + 2)) {
                  FUN_000204c8(2,"nl80211: Invalid AC value %d");
                  goto LAB_000e64d0;
                }
                uVar20 = (uint)(byte)(&DAT_0015c4b8)[*(ushort *)(iVar8 + 2)];
                uVar19 = nla_get_u16();
                if (uVar19 == 0) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = 1;
                  for (; uVar19 != 1; uVar19 = uVar19 >> 1) {
                    iVar14 = iVar14 + 1;
                  }
                }
                *(int *)((int)pvVar9 + uVar20 * 0x10 + 0x28) = iVar14;
                uVar19 = nla_get_u16(local_58c);
                iVar14 = 0;
                if (uVar19 != 0) {
                  iVar14 = 1;
                  for (; uVar19 != 1; uVar19 = uVar19 >> 1) {
                    iVar14 = iVar14 + 1;
                  }
                }
                *(int *)((int)pvVar9 + uVar20 * 0x10 + 0x2c) = iVar14;
                uVar6 = nla_get_u8(local_588);
                *(undefined4 *)((int)pvVar9 + uVar20 * 0x10 + 0x30) = uVar6;
                uVar19 = nla_get_u16(local_584);
                local_5b4 = local_5b4 + 1;
                *(uint *)((int)pvVar9 + uVar20 * 0x10 + 0x34) = (uVar19 & 0x1fffff) >> 5;
                iVar8 = nla_next(iVar8,&local_598);
              }
              if (local_5b4 == 4) {
                *(undefined4 *)((int)pvVar9 + 0x24) = 1;
              }
            }
LAB_000e64d0:
            iVar10 = iVar10 + 1;
          }
          uVar5 = nla_next(uVar5,&local_59c);
        }
        param_2[3] = iVar10;
      }
      iVar8 = local_570;
      if (local_570 != 0) {
        uVar5 = nla_data(local_570);
        local_594 = nla_len(iVar8);
        while (iVar10 = nla_ok(uVar5,local_594), iVar10 != 0) {
          uVar6 = nla_data(uVar5);
          uVar15 = nla_len(uVar5);
          nla_parse(aiStack_548,2,uVar6,uVar15,&DAT_00171ff8);
          if (aiStack_548[1] != 0) {
            *(int *)((int)__s + 0xc) = *(int *)((int)__s + 0xc) + 1;
          }
          uVar5 = nla_next(uVar5,&local_594);
        }
        if (*(uint *)((int)__s + 0xc) >> 0x1e != 0) {
          *(undefined4 *)((int)__s + 0x10) = 0;
LAB_000e6168:
          param_2[4] = 1;
          return 2;
        }
        iVar10 = FUN_000252ba(*(uint *)((int)__s + 0xc) << 2);
        *(int *)((int)__s + 0x10) = iVar10;
        if (iVar10 == 0) goto LAB_000e6168;
        uVar5 = nla_data(iVar8);
        local_594 = nla_len(iVar8);
        iVar8 = 0;
        while (iVar10 = nla_ok(uVar5,local_594), iVar10 != 0) {
          uVar6 = nla_data(uVar5);
          uVar15 = nla_len(uVar5);
          nla_parse(aiStack_548,2,uVar6,uVar15,&DAT_00171ff8);
          if (aiStack_548[1] != 0) {
            uVar6 = nla_get_u32();
            *(undefined4 *)(*(int *)((int)__s + 0x10) + iVar8 * 4) = uVar6;
            iVar8 = iVar8 + 1;
          }
          uVar5 = nla_next(uVar5,&local_594);
        }
      }
      if (local_554 != 0) {
        uVar5 = nla_data();
        local_598 = nla_len(local_554);
        while (iVar8 = nla_ok(uVar5,local_598), iVar8 != 0) {
          uVar6 = nla_data(uVar5);
          uVar15 = nla_len(uVar5);
          nla_parse(&local_594,6,uVar6,uVar15,0);
          if (local_590 == 0) {
            return 2;
          }
          iVar8 = nla_parse_nested(aiStack_548,0xc,local_590,0);
          if (iVar8 != 0) {
            return 2;
          }
          pvVar9 = (void *)((int)__s + 0x56);
          iVar8 = 0;
          do {
            switch(iVar8) {
            case 0:
              iVar10 = 2;
              break;
            case 1:
              iVar10 = iVar8;
              break;
            case 2:
              iVar10 = 3;
              break;
            default:
              goto switchD_000e66ca_caseD_3;
            case 5:
              iVar10 = 7;
            }
            iVar10 = nla_get_flag(aiStack_548[iVar10]);
            if (iVar10 != 0) {
              *(undefined1 *)((int)pvVar9 + -0x1e) = 1;
              if (local_588 != 0) {
                uVar19 = nla_len();
                pvVar16 = (void *)nla_data(local_588);
                if (10 < uVar19) {
                  uVar19 = 0xb;
                }
                memcpy((void *)((int)pvVar9 + -0x1d),pvVar16,uVar19);
              }
              if (local_58c != 0) {
                uVar19 = nla_len();
                pvVar16 = (void *)nla_data(local_58c);
                if (5 < uVar19) {
                  uVar19 = 6;
                }
                memcpy((void *)((int)pvVar9 + -0x12),pvVar16,uVar19);
              }
              if (local_584 != 0) {
                uVar19 = nla_len();
                pvVar16 = (void *)nla_data(local_584);
                if (0xb < uVar19) {
                  uVar19 = 0xc;
                }
                memcpy((void *)((int)pvVar9 + -0xc),pvVar16,uVar19);
              }
              if (local_580 != 0) {
                uVar19 = nla_len();
                pvVar16 = (void *)nla_data(local_580);
                if (0x18 < uVar19) {
                  uVar19 = 0x19;
                }
                memcpy(pvVar9,pvVar16,uVar19);
              }
              if (local_57c != 0) {
                uVar4 = nla_get_u16();
                *(undefined2 *)((int)pvVar9 + 0x1a) = uVar4;
              }
            }
switchD_000e66ca_caseD_3:
            iVar8 = iVar8 + 1;
            pvVar9 = (void *)((int)pvVar9 + 0x3a);
          } while (iVar8 != 6);
          uVar5 = nla_next(uVar5,&local_598);
        }
      }
      iVar7 = nla_next(iVar7,&local_5a0);
    }
  }
  return 1;
}
