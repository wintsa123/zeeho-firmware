// 功能：读取 SBC 帧的 scale factor：按声道模式、联合立体声和 blocks×subbands 从位流读取 4/2/1 位缩放因子并存入上下文。
// 名称：OI_SBC_ReadScalefactors
// 地址：0x7d568
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_ReadScalefactors(int param_1,undefined1 (*param_2) [16],OI_BITSTREAM *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  uint uVar13;
  undefined1 (*pauVar14) [16];
  int iVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  longlong lVar18;

  pauVar7 = (undefined1 (*) [16])(param_1 + 0x18);
  uVar12 = (int)(short)(ushort)*(byte *)(param_1 + 0xc) * (int)(short)(ushort)*(byte *)(param_1 + 9)
  ;
  if (*(byte *)(param_1 + 9) == 8) {
    if (*(char *)(param_1 + 0xb) == '\x03') {
      pauVar11 = (undefined1 (*) [16])(*param_2 + 1);
      uVar5 = (*param_2)[0];
      goto LAB_0007d58e;
    }
  }
  else if (*(char *)(param_1 + 0xb) == '\x03') {
    bVar3 = (*param_2)[0];
    uVar12 = uVar12 - 1 >> 1;
    *(byte *)(param_1 + 0x10) = bVar3 >> 4;
    pbVar9 = *param_2 + 1;
    iVar15 = param_1 + 0x1a;
    do {
      *(byte *)(iVar15 + -2) = bVar3 & 0xf;
      pbVar10 = pbVar9 + 1;
      bVar3 = *pbVar9;
      *(byte *)(iVar15 + -1) = bVar3 >> 4;
      pbVar9 = pbVar10;
      iVar15 = iVar15 + 2;
    } while (pbVar10 != *param_2 + uVar12 + 1);
    (*pauVar7)[uVar12 * 2] = bVar3 & 0xf;
    OI_BITSTREAM_ReadInit(param_3,*param_2 + 1 + uVar12);
    uVar5 = OI_BITSTREAM_ReadUINT4Aligned(param_3);
    (*pauVar7)[uVar12 * 2 + 1] = uVar5;
    return;
  }
  uVar5 = 0;
  pauVar11 = param_2;
LAB_0007d58e:
  uVar12 = uVar12 >> 1;
  *(undefined1 *)(param_1 + 0x10) = uVar5;
  pauVar6 = (undefined1 (*) [16])(*pauVar11 + uVar12);
  if (uVar12 - 1 < 0xf ||
      pauVar7 < pauVar6 && pauVar11 < (undefined1 (*) [16])(param_1 + (uVar12 + 0xc) * 2)) {
    iVar15 = param_1 + 0x1a;
    do {
      puVar1 = *pauVar11;
      bVar3 = (*pauVar11)[0];
      *(byte *)(iVar15 + -1) = bVar3 & 0xf;
      *(byte *)(iVar15 + -2) = bVar3 >> 4;
      iVar15 = iVar15 + 2;
      pauVar11 = (undefined1 (*) [16])(puVar1 + 1);
    } while (pauVar6 != (undefined1 (*) [16])(puVar1 + 1));
  }
  else {
    uVar8 = 0;
    uVar13 = (uVar12 - 0x10 >> 4) + 1;
    pauVar14 = pauVar7;
    pauVar16 = pauVar11;
    do {
      auVar4 = *pauVar16;
      pauVar16 = pauVar16 + 1;
      uVar8 = uVar8 + 1;
      VectorShiftRight(auVar4,4);
      puVar1 = (undefined1 *)0x380;
      puVar2 = (undefined1 *)0x390;
      lVar18 = 8;
      pauVar17 = pauVar14;
      while( true ) {
        (*pauVar17)[0] = *puVar1;
        (*pauVar17)[1] = *puVar2;
        pauVar17 = (undefined1 (*) [16])(*pauVar17 + 2);
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar1 = (undefined1 *)0x388;
      puVar2 = (undefined1 *)0x398;
      lVar18 = 8;
      while( true ) {
        (*pauVar17)[0] = *puVar1;
        (*pauVar17)[1] = *puVar2;
        pauVar17 = (undefined1 (*) [16])(*pauVar17 + 2);
        lVar18 = lVar18 + -1;
        if (lVar18 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      pauVar14 = pauVar14 + 2;
    } while (uVar8 < uVar13);
    iVar15 = uVar12 + uVar13 * -0x10;
    if (uVar12 != uVar13 * 0x10) {
      bVar3 = pauVar11[uVar13][0];
      pauVar7[uVar13 * 2][0] = bVar3 >> 4;
      pauVar7[uVar13 * 2][1] = bVar3 & 0xf;
      if (iVar15 != 1) {
        bVar3 = pauVar11[uVar13][1];
        pauVar7[uVar13 * 2][3] = bVar3 & 0xf;
        pauVar7[uVar13 * 2][2] = bVar3 >> 4;
        if (iVar15 != 2) {
          bVar3 = pauVar11[uVar13][2];
          pauVar7[uVar13 * 2][5] = bVar3 & 0xf;
          pauVar7[uVar13 * 2][4] = bVar3 >> 4;
          if (iVar15 != 3) {
            bVar3 = pauVar11[uVar13][3];
            pauVar7[uVar13 * 2][7] = bVar3 & 0xf;
            pauVar7[uVar13 * 2][6] = bVar3 >> 4;
            if (iVar15 != 4) {
              bVar3 = pauVar11[uVar13][4];
              pauVar7[uVar13 * 2][9] = bVar3 & 0xf;
              pauVar7[uVar13 * 2][8] = bVar3 >> 4;
              if (iVar15 != 5) {
                bVar3 = pauVar11[uVar13][5];
                pauVar7[uVar13 * 2][0xb] = bVar3 & 0xf;
                pauVar7[uVar13 * 2][10] = bVar3 >> 4;
                if (iVar15 != 6) {
                  bVar3 = pauVar11[uVar13][6];
                  pauVar7[uVar13 * 2][0xd] = bVar3 & 0xf;
                  pauVar7[uVar13 * 2][0xc] = bVar3 >> 4;
                  if (iVar15 != 7) {
                    bVar3 = pauVar11[uVar13][7];
                    pauVar7[uVar13 * 2][0xf] = bVar3 & 0xf;
                    pauVar7[uVar13 * 2][0xe] = bVar3 >> 4;
                    if (iVar15 != 8) {
                      bVar3 = pauVar11[uVar13][8];
                      pauVar7[uVar13 * 2 + 1][1] = bVar3 & 0xf;
                      pauVar7[uVar13 * 2 + 1][0] = bVar3 >> 4;
                      if (iVar15 != 9) {
                        bVar3 = pauVar11[uVar13][9];
                        pauVar7[uVar13 * 2 + 1][3] = bVar3 & 0xf;
                        pauVar7[uVar13 * 2 + 1][2] = bVar3 >> 4;
                        if (iVar15 != 10) {
                          bVar3 = pauVar11[uVar13][10];
                          pauVar7[uVar13 * 2 + 1][5] = bVar3 & 0xf;
                          pauVar7[uVar13 * 2 + 1][4] = bVar3 >> 4;
                          if (iVar15 != 0xb) {
                            bVar3 = pauVar11[uVar13][0xb];
                            pauVar7[uVar13 * 2 + 1][7] = bVar3 & 0xf;
                            pauVar7[uVar13 * 2 + 1][6] = bVar3 >> 4;
                            if (iVar15 != 0xc) {
                              bVar3 = pauVar11[uVar13][0xc];
                              pauVar7[uVar13 * 2 + 1][9] = bVar3 & 0xf;
                              pauVar7[uVar13 * 2 + 1][8] = bVar3 >> 4;
                              if (iVar15 != 0xd) {
                                bVar3 = pauVar11[uVar13][0xd];
                                pauVar7[uVar13 * 2 + 1][0xb] = bVar3 & 0xf;
                                pauVar7[uVar13 * 2 + 1][10] = bVar3 >> 4;
                                if (iVar15 != 0xe) {
                                  bVar3 = pauVar11[uVar13][0xe];
                                  pauVar7[uVar13 * 2 + 1][0xd] = bVar3 & 0xf;
                                  pauVar7[uVar13 * 2 + 1][0xc] = bVar3 >> 4;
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
  }
  OI_BITSTREAM_ReadInit(param_3,(uchar *)pauVar6);
  return;
}
