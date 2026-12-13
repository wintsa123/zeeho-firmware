// 功能：功能未能确认；可见对 WebRtcSpl_ComplexBitReverse、WebRtcSpl_ComplexFFT 的调用。
// 名称：WebRtcSpl_RealForwardFFTC
// 地址：0x8bf58
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_RealForwardFFTC(uint *param_1,int param_2,void *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  longlong lVar14;
  undefined2 local_1020 [2048];

  uVar3 = *param_1;
  puVar9 = local_1020;
  uVar8 = 1 << (uVar3 & 0xff);
  if (0 < (int)uVar8) {
    if (uVar8 - 1 < 7) {
      uVar5 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = param_2;
      do {
        iVar7 = iVar7 + 0x10;
        puVar1 = (undefined2 *)0x380;
        puVar2 = (undefined2 *)0x390;
        lVar14 = 4;
        puVar13 = puVar9;
        while( true ) {
          *puVar13 = *puVar1;
          puVar13[1] = *puVar2;
          puVar13 = puVar13 + 2;
          lVar14 = lVar14 + -1;
          if (lVar14 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
        }
        puVar1 = (undefined2 *)0x388;
        puVar2 = (undefined2 *)0x398;
        lVar14 = 4;
        while( true ) {
          *puVar13 = *puVar1;
          puVar13[1] = *puVar2;
          puVar13 = puVar13 + 2;
          lVar14 = lVar14 + -1;
          if (lVar14 == 0) break;
          puVar1 = puVar1 + 1;
          puVar2 = puVar2 + 1;
        }
        puVar9 = puVar9 + 0x10;
      } while (param_2 + (uVar8 >> 3) * 0x10 != iVar7);
      uVar5 = uVar8 & 0xfffffff8;
      iVar7 = uVar5 << 1;
      if (uVar8 == uVar5) goto LAB_0008c05a;
    }
    local_1020[iVar7] = *(undefined2 *)(param_2 + uVar5 * 2);
    local_1020[iVar7 + 1] = 0;
    if ((int)(uVar5 + 1) < (int)uVar8) {
      param_2 = param_2 + iVar7;
      local_1020[iVar7 + 2] = *(undefined2 *)(param_2 + 2);
      local_1020[iVar7 + 3] = 0;
      if ((int)(uVar5 + 2) < (int)uVar8) {
        local_1020[iVar7 + 4] = *(undefined2 *)(param_2 + 4);
        local_1020[iVar7 + 5] = 0;
        if ((int)(uVar5 + 3) < (int)uVar8) {
          local_1020[iVar7 + 6] = *(undefined2 *)(param_2 + 6);
          local_1020[iVar7 + 7] = 0;
          if ((int)(uVar5 + 4) < (int)uVar8) {
            local_1020[iVar7 + 8] = *(undefined2 *)(param_2 + 8);
            iVar12 = iVar7 + 10;
            local_1020[iVar7 + 9] = 0;
            if ((int)(uVar5 + 5) < (int)uVar8) {
              uVar5 = uVar5 + 6;
              iVar10 = iVar7 + 0xb;
              iVar11 = iVar7 + 0xc;
              uVar6 = uVar5;
              if ((int)uVar5 < (int)uVar8) {
                iVar7 = iVar7 + 0xd;
                uVar6 = (uint)*(ushort *)(param_2 + 0xc);
              }
              local_1020[iVar12] = *(undefined2 *)(param_2 + 10);
              local_1020[iVar10] = 0;
              if ((int)uVar5 < (int)uVar8) {
                local_1020[iVar11] = (short)uVar6;
                local_1020[iVar7] = 0;
              }
            }
          }
        }
      }
    }
  }
LAB_0008c05a:
  WebRtcSpl_ComplexBitReverse(local_1020,uVar3);
  uVar4 = WebRtcSpl_ComplexFFT(local_1020,*param_1,1);
  memcpy(param_3,local_1020,(uVar8 + 2) * 2);
  return uVar4;
}
