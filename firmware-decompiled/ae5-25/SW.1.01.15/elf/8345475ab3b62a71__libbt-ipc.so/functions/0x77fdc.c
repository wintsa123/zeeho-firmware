// 功能：从 HID 解析器当前位置读取一个报告字段：推进描述符项、累计位偏移并返回字段位宽、报告 ID 和值，支持长字段/多字节数据。
// 名称：btstack_hid_parser_get_field
// 地址：0x77fdc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void btstack_hid_parser_get_field
               (int *param_1,undefined2 *param_2,undefined2 *param_3,uint *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ushort uVar5;
  bool bVar6;
  undefined1 *puVar7;
  short sVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  short sVar12;
  ushort uVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];

  iVar22 = param_1[0xb];
  uVar19 = param_1[6];
  *param_2 = (short)((uint)iVar22 >> 0x10);
  uVar18 = (uint)*(ushort *)((int)param_1 + 0x26);
  uVar14 = (uint)*(ushort *)(param_1 + 4);
  uVar9 = (uVar18 + *(byte *)((int)param_1 + 0x46)) - 1 >> 3;
  uVar10 = (int)uVar18 >> 3;
  if (uVar14 <= (uint)((int)uVar18 >> 3)) {
    uVar10 = uVar14;
  }
  if (uVar14 < uVar9) {
    uVar9 = uVar14 - uVar10;
  }
  else {
    uVar9 = uVar9 - uVar10;
  }
  if ((int)uVar9 < 0) {
    uVar10 = 0;
  }
  else {
    iVar20 = param_1[3];
    uVar14 = uVar9 + 1;
    if ((int)uVar9 < 0xf) {
      uVar16 = 0;
      uVar17 = 0;
LAB_000780e2:
      iVar21 = uVar17 + 1;
      uVar16 = uVar16 | (uint)*(byte *)(iVar20 + uVar17 + uVar10) << ((uVar17 & 0x1f) << 3);
      if (iVar21 <= (int)uVar9) {
        iVar20 = uVar10 + iVar20;
        iVar23 = uVar17 + 2;
        uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) << (iVar21 * 8 & 0xffU);
        if (iVar23 <= (int)uVar9) {
          iVar21 = uVar17 + 3;
          uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar23) << (iVar23 * 8 & 0xffU);
          if (iVar21 <= (int)uVar9) {
            iVar23 = uVar17 + 4;
            uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) << (iVar21 * 8 & 0xffU);
            if (iVar23 <= (int)uVar9) {
              iVar21 = uVar17 + 5;
              uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar23) << (iVar23 * 8 & 0xffU);
              if (iVar21 <= (int)uVar9) {
                iVar23 = uVar17 + 6;
                uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) << (iVar21 * 8 & 0xffU);
                if (iVar23 <= (int)uVar9) {
                  iVar21 = uVar17 + 7;
                  uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar23) << (iVar23 * 8 & 0xffU);
                  if (iVar21 <= (int)uVar9) {
                    iVar23 = uVar17 + 8;
                    uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) << (iVar21 * 8 & 0xffU);
                    if (iVar23 <= (int)uVar9) {
                      iVar21 = uVar17 + 9;
                      uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar23) << (iVar23 * 8 & 0xffU);
                      if (iVar21 <= (int)uVar9) {
                        iVar23 = uVar17 + 10;
                        uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) << (iVar21 * 8 & 0xffU);
                        if (iVar23 <= (int)uVar9) {
                          iVar21 = uVar17 + 0xb;
                          uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar23) << (iVar23 * 8 & 0xffU)
                          ;
                          if (iVar21 <= (int)uVar9) {
                            iVar23 = uVar17 + 0xc;
                            uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) <<
                                              (iVar21 * 8 & 0xffU);
                            if (iVar23 <= (int)uVar9) {
                              iVar21 = uVar17 + 0xd;
                              uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar23) <<
                                                (iVar23 * 8 & 0xffU);
                              if (iVar21 <= (int)uVar9) {
                                uVar17 = uVar17 + 0xe;
                                uVar10 = uVar9;
                                if ((int)uVar17 <= (int)uVar9) {
                                  uVar10 = (uint)*(byte *)(iVar20 + uVar17);
                                }
                                uVar14 = uVar17;
                                if ((int)uVar17 <= (int)uVar9) {
                                  uVar14 = uVar17 * 8;
                                }
                                uVar16 = uVar16 | (uint)*(byte *)(iVar20 + iVar21) <<
                                                  (iVar21 * 8 & 0xffU);
                                if ((int)uVar17 <= (int)uVar9) {
                                  uVar16 = uVar16 | uVar10 << (uVar14 & 0xff);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pauVar15 = (undefined1 (*) [16])(iVar20 + uVar10);
      auVar34 = (undefined1  [16])0x0;
      puVar7 = *pauVar15;
      auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar1._0_8_ = 0x1000000010;
      auVar27._8_8_ = 0x300000002;
      auVar27._0_8_ = 0x100000000;
      auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar2._0_8_ = 0x400000004;
      auVar3._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar3._0_8_ = 0x800000008;
      auVar4._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar4._0_8_ = 0xc0000000c;
      do {
        auVar25 = *pauVar15;
        pauVar15 = pauVar15 + 1;
        auVar35 = VectorAdd(auVar27,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
        auVar24 = VectorCopyLong(auVar25._0_8_,1,1);
        auVar30 = VectorAdd(auVar27,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
        auVar31 = VectorCopyLong(auVar25._8_8_,1,1);
        auVar26 = VectorAdd(auVar27,*(undefined1 (*) [16])(auVar3 << 0x40 | auVar3),4);
        auVar28 = VectorCopyLong(auVar24._8_8_,2,1);
        auVar29 = VectorShiftLeft(auVar27,3,0x20,0);
        auVar30 = VectorShiftLeft(auVar30,3,0x20,0);
        auVar25 = VectorCopyLong(auVar24._0_8_,2,1);
        auVar32 = VectorAdd(auVar27,*(undefined1 (*) [16])(auVar4 << 0x40 | auVar4),4);
        auVar33 = VectorCopyLong(auVar31._0_8_,2,1);
        auVar27 = VectorShiftLeft(auVar26,3,0x20,0);
        auVar24 = VectorShiftLeft(auVar28,auVar30,4,0);
        auVar25 = VectorShiftLeft(auVar25,auVar29,4,0);
        auVar26 = VectorCopyLong(auVar31._8_8_,2,1);
        auVar28 = VectorShiftLeft(auVar32,3,0x20,0);
        auVar29 = VectorShiftLeft(auVar33,auVar27,4,0);
        auVar27 = VectorShiftLeft(auVar26,auVar28,4,0);
        auVar34 = auVar34 | auVar24 | auVar25 | auVar29 | auVar27;
        auVar27 = auVar35;
      } while (pauVar15 != (undefined1 (*) [16])(puVar7 + (uVar14 & 0xfffffff0)));
      uVar17 = uVar14 & 0xfffffff0;
      auVar25._8_8_ = 0;
      auVar25._0_8_ = auVar34._8_8_;
      uVar16 = SUB164(auVar34 | auVar25,0) | SUB164(auVar34 | auVar25,4);
      if ((uVar14 & 0xf) != 0) goto LAB_000780e2;
    }
    uVar10 = uVar16 >> (uVar18 & 7) & ~(-1 << (uint)*(byte *)((int)param_1 + 0x46));
  }
  if ((uVar19 & 2) == 0) {
    *param_3 = (short)uVar10;
    sVar8 = *(short *)((int)param_1 + 0x26);
    *param_4 = 1;
    cVar11 = *(char *)((int)param_1 + 0x36) + -1;
    *(ushort *)((int)param_1 + 0x26) = (ushort)*(byte *)((int)param_1 + 0x46) + sVar8;
    *(char *)((int)param_1 + 0x36) = cVar11;
    if (cVar11 == '\0') {
      cVar11 = *(char *)((int)param_1 + 0x1e);
      uVar13 = *(ushort *)(param_1 + 7);
      *(undefined2 *)(param_1 + 0xd) = 0;
      goto joined_r0x000782f8;
    }
    if ((short)param_1[0xd] != 0) {
      return;
    }
  }
  else {
    iVar20 = param_1[0xf];
    *param_3 = (short)iVar22;
    if ((iVar20 < 0) &&
       ((int)((uVar10 >> (uint)(byte)(*(sbyte *)((int)param_1 + 0x46) - 1)) << 0x1f) < 0)) {
      uVar10 = uVar10 - (1 << *(sbyte *)((int)param_1 + 0x46));
    }
    iVar22 = param_1[0xd];
    sVar8 = *(short *)((int)param_1 + 0x26);
    *param_4 = uVar10;
    sVar12 = (short)iVar22 + -1;
    cVar11 = *(char *)((int)param_1 + 0x36) + -1;
    *(short *)(param_1 + 0xd) = sVar12;
    *(char *)((int)param_1 + 0x36) = cVar11;
    *(ushort *)((int)param_1 + 0x26) = (ushort)*(byte *)((int)param_1 + 0x46) + sVar8;
    param_1[0xb] = param_1[0xb] + 1;
    if (sVar12 != 0) {
      return;
    }
    if (cVar11 == '\0') {
      cVar11 = *(char *)((int)param_1 + 0x1e);
      uVar13 = *(ushort *)(param_1 + 7);
joined_r0x000782f8:
      if (cVar11 == '\0') {
        uVar5 = *(ushort *)(param_1 + 9);
        *(ushort *)(param_1 + 10) = uVar5;
        *(short *)((int)param_1 + 0x2a) = (short)param_1[0x11];
      }
      else {
        uVar5 = *(ushort *)(param_1 + 9);
      }
      iVar22 = (uint)uVar13 + (uint)uVar5;
      *(short *)(param_1 + 9) = (short)iVar22;
      param_1[5] = 0;
      if (param_1[5] == 0) {
        uVar13 = *(ushort *)(param_1 + 9);
        do {
          uVar10 = (uint)uVar13;
          if (*(ushort *)(param_1 + 1) <= uVar10) goto LAB_00077f30;
          btstack_hid_parse_descriptor_item
                    (param_1 + 6,*param_1 + uVar10,*(ushort *)(param_1 + 1) - uVar10 & 0xffff,uVar10
                     ,iVar22);
          if (*(char *)((int)param_1 + 0x1e) == '\0') {
            cVar11 = *(char *)((int)param_1 + 0x1f);
            if (cVar11 == '\t') {
              bVar6 = param_1[2] == 2;
LAB_00077eec:
              if (bVar6) {
                if (((char)param_1[0x12] != '\0') && (*(char *)((int)param_1 + 0x37) == '\0')) {
                  if (*(char *)param_1[3] != (char)param_1[0x12]) goto LAB_00077ecc;
                  *(short *)((int)param_1 + 0x26) = *(short *)((int)param_1 + 0x26) + 8;
                }
                *(undefined1 *)((int)param_1 + 0x37) = 1;
                if (param_1[6] << 0x1f < 0) {
                  *(ushort *)((int)param_1 + 0x26) =
                       (ushort)*(byte *)((int)param_1 + 0x46) *
                       (ushort)*(byte *)((int)param_1 + 0x47) + *(short *)((int)param_1 + 0x26);
                }
                else if (*(char *)((int)param_1 + 0x47) != '\0') {
                  *(char *)((int)param_1 + 0x36) = *(char *)((int)param_1 + 0x47);
                  goto LAB_00077f20;
                }
              }
            }
            else {
              if (cVar11 == '\v') {
                bVar6 = param_1[2] == 3;
                goto LAB_00077eec;
              }
              if (cVar11 == '\b') {
                bVar6 = param_1[2] == 1;
                goto LAB_00077eec;
              }
            }
LAB_00077ecc:
            if (*(char *)((int)param_1 + 0x36) != '\0') goto LAB_00077f20;
            sVar12 = (short)param_1[9];
            sVar8 = (short)param_1[7];
            *(short *)(param_1 + 10) = sVar12;
            *(short *)((int)param_1 + 0x2a) = (short)param_1[0x11];
          }
          else {
            if (*(char *)((int)param_1 + 0x1e) == '\x01') {
              switch(*(undefined1 *)((int)param_1 + 0x1f)) {
              case 0:
                *(short *)(param_1 + 0x11) = (short)param_1[6];
                break;
              case 1:
                param_1[0xf] = param_1[6];
                break;
              case 2:
                param_1[0x10] = param_1[6];
                break;
              case 7:
                *(char *)((int)param_1 + 0x46) = (char)param_1[6];
                break;
              case 8:
                if (*(char *)((int)param_1 + 0x37) == '\0') {
                  uVar10 = param_1[6];
                }
                else {
                  uVar10 = param_1[6];
                  if (*(byte *)(param_1 + 0x12) != uVar10) {
                    *(undefined1 *)((int)param_1 + 0x37) = 0;
                  }
                }
                *(char *)(param_1 + 0x12) = (char)uVar10;
                break;
              case 9:
                *(char *)((int)param_1 + 0x47) = (char)param_1[6];
              }
            }
            if (*(char *)((int)param_1 + 0x36) != '\0') {
LAB_00077f20:
              FUN_00077d98(param_1);
              if ((short)param_1[0xd] != 0) {
                param_1[5] = 1;
                return;
              }
LAB_00077f30:
              param_1[5] = 2;
              return;
            }
            sVar8 = (short)param_1[7];
            sVar12 = (short)param_1[9];
          }
          uVar13 = sVar12 + sVar8;
          *(ushort *)(param_1 + 9) = uVar13;
        } while (param_1[5] == 0);
      }
      return;
    }
  }
  FUN_00077d98(param_1);
  if ((short)param_1[0xd] == 0) {
    param_1[5] = 2;
  }
  return;
}
