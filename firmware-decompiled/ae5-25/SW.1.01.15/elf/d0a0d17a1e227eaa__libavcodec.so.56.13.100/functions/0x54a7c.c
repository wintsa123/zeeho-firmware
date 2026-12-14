// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、log2f，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00054a7c
// 地址：0x54a7c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00054a7c(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 *puVar13;
  float fVar14;
  int local_48;

  memset((void *)(param_3 + 0x1224),0,0x200);
  iVar5 = *(int *)(param_3 + 0x58);
  if ((0 < iVar5) && (iVar8 = *(int *)(param_3 + 0x54), 0 < iVar8)) {
    local_48 = 0;
    do {
      cVar1 = *(char *)(param_3 + local_48 + 0x14);
      if (cVar1 != '\0') {
        iVar10 = local_48 * 0x10;
        piVar11 = (int *)(param_3 + local_48 * 0x40 + 0x1224);
        iVar4 = iVar8 + iVar10;
        puVar13 = (undefined1 *)(param_3 + iVar10 + 0x1424);
        do {
          iVar12 = *(int *)(param_2 + 0x104) * 0xa04 + *(int *)(param_2 + 0xd8);
          iVar6 = iVar10 * 0x14 + iVar12;
          fVar14 = *(float *)(iVar6 + 8);
          if (fVar14 < *(float *)(iVar6 + 4)) {
            fVar14 = log2f(fVar14);
            iVar6 = (int)(fVar14 + 104.0);
            if (0xd9 < iVar6) {
              iVar6 = 0xda;
            }
            if (iVar6 < 0x50) {
              iVar6 = 0x50;
            }
            *piVar11 = iVar6;
            *puVar13 = 0;
          }
          else {
            *piVar11 = 0xda;
            *puVar13 = 1;
          }
          if (cVar1 != '\x01') {
            iVar6 = (iVar10 + 0x10) * 0x14 + iVar12;
            fVar14 = *(float *)(iVar6 + 8);
            if (*(float *)(iVar6 + 4) <= fVar14) {
              piVar11[0x10] = 0xda;
              puVar13[0x10] = 1;
            }
            else {
              fVar14 = log2f(fVar14);
              iVar6 = (int)(fVar14 + 104.0);
              if (0xd9 < iVar6) {
                iVar6 = 0xda;
              }
              if (iVar6 < 0x50) {
                iVar6 = 0x50;
              }
              piVar11[0x10] = iVar6;
              puVar13[0x10] = 0;
            }
            if (cVar1 != '\x02') {
              iVar6 = (iVar10 + 0x20) * 0x14 + iVar12;
              fVar14 = *(float *)(iVar6 + 8);
              if (*(float *)(iVar6 + 4) <= fVar14) {
                piVar11[0x20] = 0xda;
                puVar13[0x20] = 1;
              }
              else {
                fVar14 = log2f(fVar14);
                iVar6 = (int)(fVar14 + 104.0);
                if (0xd9 < iVar6) {
                  iVar6 = 0xda;
                }
                if (iVar6 < 0x50) {
                  iVar6 = 0x50;
                }
                piVar11[0x20] = iVar6;
                puVar13[0x20] = 0;
              }
              if (cVar1 != '\x03') {
                iVar6 = (iVar10 + 0x30) * 0x14 + iVar12;
                fVar14 = *(float *)(iVar6 + 8);
                if (*(float *)(iVar6 + 4) <= fVar14) {
                  piVar11[0x30] = 0xda;
                  puVar13[0x30] = 1;
                }
                else {
                  fVar14 = log2f(fVar14);
                  iVar6 = (int)(fVar14 + 104.0);
                  if (0xd9 < iVar6) {
                    iVar6 = 0xda;
                  }
                  if (iVar6 < 0x50) {
                    iVar6 = 0x50;
                  }
                  piVar11[0x30] = iVar6;
                  puVar13[0x30] = 0;
                }
                if (cVar1 != '\x04') {
                  iVar6 = (iVar10 + 0x40) * 0x14 + iVar12;
                  fVar14 = *(float *)(iVar6 + 8);
                  if (*(float *)(iVar6 + 4) <= fVar14) {
                    piVar11[0x40] = 0xda;
                    puVar13[0x40] = 1;
                  }
                  else {
                    fVar14 = log2f(fVar14);
                    iVar6 = (int)(fVar14 + 104.0);
                    if (0xd9 < iVar6) {
                      iVar6 = 0xda;
                    }
                    if (iVar6 < 0x50) {
                      iVar6 = 0x50;
                    }
                    piVar11[0x40] = iVar6;
                    puVar13[0x40] = 0;
                  }
                  if (cVar1 != '\x05') {
                    iVar6 = (iVar10 + 0x50) * 0x14 + iVar12;
                    fVar14 = *(float *)(iVar6 + 8);
                    if (*(float *)(iVar6 + 4) <= fVar14) {
                      piVar11[0x50] = 0xda;
                      puVar13[0x50] = 1;
                    }
                    else {
                      fVar14 = log2f(fVar14);
                      iVar6 = (int)(fVar14 + 104.0);
                      if (0xd9 < iVar6) {
                        iVar6 = 0xda;
                      }
                      if (iVar6 < 0x50) {
                        iVar6 = 0x50;
                      }
                      piVar11[0x50] = iVar6;
                      puVar13[0x50] = 0;
                    }
                    if (cVar1 != '\x06') {
                      iVar6 = (iVar10 + 0x60) * 0x14 + iVar12;
                      fVar14 = *(float *)(iVar6 + 8);
                      if (*(float *)(iVar6 + 4) <= fVar14) {
                        piVar11[0x60] = 0xda;
                        puVar13[0x60] = 1;
                      }
                      else {
                        fVar14 = log2f(fVar14);
                        iVar6 = (int)(fVar14 + 104.0);
                        if (0xd9 < iVar6) {
                          iVar6 = 0xda;
                        }
                        if (iVar6 < 0x50) {
                          iVar6 = 0x50;
                        }
                        piVar11[0x60] = iVar6;
                        puVar13[0x60] = 0;
                      }
                      if (cVar1 != '\a') {
                        iVar12 = (iVar10 + 0x70) * 0x14 + iVar12;
                        fVar14 = *(float *)(iVar12 + 8);
                        if (fVar14 < *(float *)(iVar12 + 4)) {
                          fVar14 = log2f(fVar14);
                          iVar6 = (int)(fVar14 + 104.0);
                          if (0xd9 < iVar6) {
                            iVar6 = 0xda;
                          }
                          if (iVar6 < 0x50) {
                            iVar6 = 0x50;
                          }
                          piVar11[0x70] = iVar6;
                          puVar13[0x70] = 0;
                        }
                        else {
                          piVar11[0x70] = 0xda;
                          puVar13[0x70] = 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          iVar10 = iVar10 + 1;
          piVar11 = piVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (iVar10 != iVar4);
      }
      local_48 = local_48 + (uint)*(byte *)(param_3 + local_48 + 0x14);
    } while (local_48 < iVar5);
  }
  puVar7 = (undefined4 *)(param_3 + 0x1220);
  do {
    puVar7 = puVar7 + 1;
    *puVar7 = 0x8c;
  } while (puVar7 != (undefined4 *)(param_3 + 0x1420));
  if ((0 < iVar5) && (iVar8 = *(int *)(param_3 + 0x54), 0 < iVar8)) {
    iVar4 = 0;
    do {
      bVar2 = *(byte *)(param_3 + iVar4 + 0x14);
      if (1 < bVar2) {
        puVar7 = (undefined4 *)(param_3 + iVar4 * 0x40 + 0x1220);
        puVar9 = (undefined4 *)(param_3 + iVar4 * 0x40 + 0x1260);
        do {
          puVar7 = puVar7 + 1;
          uVar3 = *puVar7;
          puVar9[1] = uVar3;
          if ((bVar2 != 2) && (puVar9[0x11] = uVar3, bVar2 != 3)) {
            uVar3 = *puVar7;
            puVar9[0x21] = uVar3;
            if ((bVar2 != 4) && (puVar9[0x31] = uVar3, bVar2 != 5)) {
              uVar3 = *puVar7;
              puVar9[0x41] = uVar3;
              if ((bVar2 != 6) && (puVar9[0x51] = uVar3, bVar2 != 7)) {
                uVar3 = *puVar7;
                puVar9[0x61] = uVar3;
                if (bVar2 != 8) {
                  puVar9[0x71] = uVar3;
                }
              }
            }
          }
          puVar9 = puVar9 + 1;
        } while ((undefined4 *)(param_3 + 0x1220) + iVar8 + iVar4 * 0x10 != puVar7);
      }
      iVar4 = iVar4 + (uint)*(byte *)(param_3 + iVar4 + 0x14);
    } while (iVar4 < iVar5);
  }
  return;
}
