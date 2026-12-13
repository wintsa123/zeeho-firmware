// 功能：功能未能确认；可见对 VectorUnzip、VectorCopyLong 的调用。
// 名称：WebRtcAgc_ProcessVad
// 地址：0x85354
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_ProcessVad(AgcVad_t*, short const*, short) */

int WebRtcAgc_ProcessVad(AgcVad_t *param_1,short *param_2,short param_3)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short sVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  short local_40;
  short local_3e;
  short local_3c;
  short local_3a;
  undefined8 local_38;
  undefined8 local_30;

  sVar1 = *(short *)(param_1 + 0x20);
  sVar10 = 10;
  uVar8 = 0;
  do {
    if (param_3 == 0xa0) {
      pauVar4 = (undefined1 (*) [16])(param_2 + 8);
      param_2 = param_2 + 0x10;
      auVar11 = *pauVar4;
      auVar13 = VectorUnzip(auVar11,2);
      auVar12 = VectorCopyLong(auVar11._0_8_,2,0);
      auVar11 = VectorCopyLong(auVar11._8_8_,2,0);
      auVar12 = VectorAdd(auVar12,auVar13._0_8_,2,0);
      auVar11 = VectorAdd(auVar11,auVar13._8_8_,2,0);
      auVar12 = VectorSignedFixedToFloat(auVar12,1);
      auVar11 = VectorSignedFixedToFloat(auVar11,1);
      local_38 = VectorCopyNarrow(auVar12,4);
      local_30 = VectorCopyNarrow(auVar11,4);
      WebRtcSpl_DownsampleBy2(&local_38,8,&local_40,param_1);
    }
    else {
      WebRtcSpl_DownsampleBy2(param_2,8,&local_40,param_1);
      param_2 = param_2 + 8;
    }
    sVar10 = sVar10 + -1;
    iVar9 = (int)sVar1 + (int)local_40;
    iVar3 = (int)(short)((short)(iVar9 * 600 >> 10) - local_40) + (int)local_3e;
    iVar5 = (int)(short)((short)(iVar3 * 600 >> 10) - local_3e) + (int)local_3c;
    iVar7 = (int)(short)((short)(iVar5 * 600 >> 10) - local_3c) + (int)local_3a;
    sVar1 = (short)(iVar7 * 600 >> 10) - local_3a;
    uVar8 = uVar8 + (iVar9 * iVar9 >> 6) + (iVar3 * iVar3 >> 6) + (iVar5 * iVar5 >> 6) +
            (iVar7 * iVar7 >> 6);
  } while (sVar10 != 0);
  *(short *)(param_1 + 0x20) = sVar1;
  if ((uVar8 & 0xffff0000) == 0) {
    iVar5 = 0x18;
    iVar3 = 0x10;
    iVar7 = 0x18;
    uVar6 = uVar8 * 0x10000;
  }
  else {
    iVar5 = 8;
    iVar7 = 8;
    iVar3 = 0;
    uVar6 = uVar8;
  }
  iVar9 = iVar3;
  if ((uVar6 & 0xff000000) == 0) {
    uVar6 = uVar8 << iVar5;
    iVar3 = iVar5;
    iVar9 = iVar7;
  }
  if ((uVar6 & 0xf0000000) == 0) {
    iVar3 = iVar9 + 4;
    uVar6 = uVar8 << iVar3;
    iVar9 = iVar3;
  }
  if ((uVar6 & 0xc0000000) == 0) {
    iVar3 = iVar9 + 2;
    uVar6 = uVar8 << iVar3;
    iVar9 = iVar3;
  }
  if (-1 < (int)uVar6) {
    iVar3 = iVar9 + 1;
  }
  iVar3 = (0xf - iVar3) * 0x800;
  if (*(short *)(param_1 + 0x22) < 0xfa) {
    *(short *)(param_1 + 0x22) = *(short *)(param_1 + 0x22) + 1;
  }
  iVar9 = iVar3 * iVar3 >> 0xc;
  iVar5 = *(short *)(param_1 + 0x2e) * 0xf + iVar3 >> 4;
  *(short *)(param_1 + 0x2e) = (short)iVar5;
  iVar7 = *(int *)(param_1 + 0x30) * 0xf + iVar9 >> 4;
  *(int *)(param_1 + 0x30) = iVar7;
  uVar2 = WebRtcSpl_Sqrt(iVar7 * 0x1000 - iVar5 * iVar5);
  iVar5 = *(short *)(param_1 + 0x22) + 1;
  if (iVar5 == 0x8000) {
    iVar5 = 0x7fff;
  }
  *(undefined2 *)(param_1 + 0x34) = uVar2;
  uVar2 = WebRtcSpl_DivW32W16ResW16
                    ((int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x22) + iVar3,
                     (int)(short)iVar5);
  iVar5 = *(short *)(param_1 + 0x22) + 1;
  if (iVar5 == 0x8000) {
    iVar5 = 0x7fff;
  }
  *(undefined2 *)(param_1 + 0x26) = uVar2;
  iVar5 = WebRtcSpl_DivW32W16(*(int *)(param_1 + 0x28) * (int)*(short *)(param_1 + 0x22) + iVar9,
                              (int)(short)iVar5);
  *(int *)(param_1 + 0x28) = iVar5;
  uVar2 = WebRtcSpl_Sqrt(iVar5 * 0x1000 -
                         (int)*(short *)(param_1 + 0x26) * (int)*(short *)(param_1 + 0x26));
  *(undefined2 *)(param_1 + 0x2c) = uVar2;
  iVar3 = WebRtcSpl_DivW32W16((short)((short)iVar3 - *(short *)(param_1 + 0x26)) * 0x3000);
  iVar3 = (iVar3 + (*(short *)(param_1 + 0x24) * 0xd000 >> 10)) * 0x400;
  iVar5 = iVar3 >> 0x10;
  if (iVar5 < 0x801) {
    if (iVar5 < -0x800) {
      iVar5 = -0x800;
      *(undefined2 *)(param_1 + 0x24) = 0xf800;
    }
    else {
      *(short *)(param_1 + 0x24) = (short)((uint)iVar3 >> 0x10);
    }
  }
  else {
    iVar5 = 0x800;
    *(undefined2 *)(param_1 + 0x24) = 0x800;
  }
  return iVar5;
}
