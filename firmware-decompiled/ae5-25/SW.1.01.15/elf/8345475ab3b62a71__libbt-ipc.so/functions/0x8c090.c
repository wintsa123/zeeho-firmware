// 功能：功能未能确认；可见对 memcpy、WebRtcSpl_ComplexBitReverse 的调用。
// 名称：WebRtcSpl_RealInverseFFTC
// 地址：0x8c090
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_RealInverseFFTC(uint *param_1,void *param_2,undefined8 *param_3)

{
  short sVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  undefined2 *puVar15;
  longlong lVar16;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined2 auStack_102c [2052];

  uVar13 = *param_1;
  puVar11 = auStack_102c + 2;
  puVar10 = auStack_102c + 2;
  puVar6 = auStack_102c + 2;
  uVar9 = 1 << (uVar13 & 0xff);
  iVar14 = uVar9 + 2;
  memcpy(auStack_102c + 2,param_2,iVar14 * 2);
  iVar2 = 2 << (uVar13 & 0xff);
  if (iVar14 < iVar2) {
    pvVar3 = (void *)((int)param_2 + (iVar2 - uVar9) * 2);
    puVar7 = auStack_102c + iVar14;
    do {
      pvVar4 = (void *)((int)pvVar3 + -4);
      sVar1 = *(short *)((int)pvVar3 + -2);
      puVar7[2] = *(undefined2 *)((int)pvVar3 + -4);
      puVar7[3] = -sVar1;
      pvVar3 = pvVar4;
      puVar7 = puVar7 + 2;
    } while (pvVar4 != (void *)((int)param_2 +
                               ((iVar2 + -3) - uVar9 >> 1) * -4 +
                               ((iVar2 * 2 + -4) - (iVar14 * 2 - 4U))));
  }
  WebRtcSpl_ComplexBitReverse(auStack_102c + 2,uVar13);
  WebRtcSpl_ComplexIFFT(auStack_102c + 2,*param_1,1);
  if (0 < (int)uVar9) {
    if (uVar9 - 1 < 7) {
      uVar13 = 0;
      iVar2 = 0;
    }
    else {
      puVar5 = param_3 + (uVar9 >> 3) * 2;
      puVar12 = param_3;
      do {
        puVar11 = (undefined2 *)0x380;
        puVar7 = (undefined2 *)0x390;
        lVar16 = 4;
        puVar15 = puVar6;
        while( true ) {
          *puVar11 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar7 = *puVar15;
          puVar15 = puVar15 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar11 = puVar11 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar11 = (undefined2 *)0x388;
        puVar7 = (undefined2 *)0x398;
        lVar16 = 4;
        while( true ) {
          *puVar11 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar7 = *puVar15;
          puVar15 = puVar15 + 1;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar11 = puVar11 + 1;
          puVar7 = puVar7 + 1;
        }
        puVar6 = puVar6 + 0x10;
        *param_3 = in_d16;
        param_3[1] = in_d17;
        param_3 = param_3 + 2;
      } while (param_3 != puVar5);
      uVar13 = uVar9 & 0xfffffff8;
      iVar2 = uVar13 << 1;
      puVar11 = puVar10;
      param_3 = puVar12;
      if (uVar9 == uVar13) {
        return;
      }
    }
    *(undefined2 *)((int)param_3 + uVar13 * 2) = *(undefined2 *)((int)puVar11 + iVar2 * 2);
    if ((int)(uVar13 + 1) < (int)uVar9) {
      *(undefined2 *)((int)param_3 + iVar2 + 2) = *(undefined2 *)((int)puVar11 + (iVar2 + 2) * 2);
      if ((int)(uVar13 + 2) < (int)uVar9) {
        *(undefined2 *)((int)param_3 + iVar2 + 4) = *(undefined2 *)((int)puVar11 + (iVar2 + 4) * 2);
        if ((int)(uVar13 + 3) < (int)uVar9) {
          *(undefined2 *)((int)param_3 + iVar2 + 6) =
               *(undefined2 *)((int)puVar11 + (iVar2 + 6) * 2);
          if ((int)(uVar13 + 4) < (int)uVar9) {
            *(undefined2 *)((int)param_3 + iVar2 + 8) =
                 *(undefined2 *)((int)puVar11 + (iVar2 + 8) * 2);
            if ((int)(uVar13 + 5) < (int)uVar9) {
              uVar13 = uVar13 + 6;
              uVar8 = uVar13;
              if ((int)uVar13 < (int)uVar9) {
                uVar8 = (uint)*(ushort *)((int)puVar11 + (iVar2 + 0xc) * 2);
              }
              *(undefined2 *)((int)param_3 + iVar2 + 10) =
                   *(undefined2 *)((int)puVar11 + (iVar2 + 10) * 2);
              if ((int)uVar13 < (int)uVar9) {
                *(short *)((int)param_3 + iVar2 + 0xc) = (short)uVar8;
              }
            }
          }
        }
      }
    }
  }
  return;
}
