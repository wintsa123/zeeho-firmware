// 功能：功能未能确认；可见对 WebRtcAec_ResampleLinear、WebRtcAec_system_delay 的调用。
// 名称：WebRtcAec_BufferFarend
// 地址：0x7eea8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_BufferFarend(int param_1,undefined1 (*param_2) [16],uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  AecCore *pAVar6;
  uint in_fpscr;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint local_988;
  float *local_984;
  undefined1 auStack_980 [800];
  float local_660 [2];
  undefined8 auStack_658 [3];
  undefined1 auStack_640 [1572];

  if (param_2 == (undefined1 (*) [16])0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee3;
    return 0xffffffff;
  }
  if (*(short *)(param_1 + 0x24) != 0x2a) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee2;
    return 0xffffffff;
  }
  if (param_3 != 0x50 && param_3 != 0xa0) {
    *(undefined4 *)(param_1 + 0x5c) = 0x2ee4;
    return 0xffffffff;
  }
  pauVar5 = param_2;
  local_988 = param_3;
  local_984 = local_660;
  if ((*(short *)(param_1 + 0x14) == 1) && (*(int *)(param_1 + 0x4c) == 1)) {
    pauVar5 = (undefined1 (*) [16])auStack_980;
    WebRtcAec_ResampleLinear
              (*(void **)(param_1 + 0x44),(short *)param_2,param_3,*(float *)(param_1 + 0x54),
               (short *)pauVar5,(int *)&local_988);
  }
  pAVar6 = *(AecCore **)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x60) = 1;
  iVar1 = WebRtcAec_system_delay(pAVar6);
  WebRtcAec_SetSystemDelay(pAVar6,iVar1 + local_988);
  if (0 < (int)local_988) {
    if (local_988 - 1 < 7) {
      uVar3 = 0;
    }
    else {
      puVar2 = auStack_640;
      pauVar4 = pauVar5;
      do {
        auVar8 = *pauVar4;
        pauVar4 = pauVar4 + 1;
        auVar9 = VectorCopyLong(auVar8._0_8_,2,0);
        auVar8 = VectorCopyLong(auVar8._8_8_,2,0);
        auVar9 = FixedToFP(auVar9,0,0,0,0x20);
        auVar8 = FixedToFP(auVar8,0,0,0,0x20);
        *(longlong *)(puVar2 + -0x20) = auVar9._0_8_;
        *(longlong *)(puVar2 + -0x18) = auVar9._8_8_;
        *(longlong *)(puVar2 + -0x10) = auVar8._0_8_;
        *(longlong *)(puVar2 + -8) = auVar8._8_8_;
        puVar2 = puVar2 + 0x20;
      } while (pauVar4 != pauVar5 + (local_988 >> 3));
      uVar3 = local_988 & 0xfffffff8;
      if ((local_988 & 7) == 0) goto LAB_0007f018;
    }
    fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2),
                                       (byte)(in_fpscr >> 0x16) & 3);
    local_660[uVar3] = fVar7;
    if ((int)(uVar3 + 1) < (int)local_988) {
      fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2 + 2),
                                         (byte)(in_fpscr >> 0x16) & 3);
      local_660[uVar3 + 1] = fVar7;
      if ((int)(uVar3 + 2) < (int)local_988) {
        fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2 + 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        local_660[uVar3 + 2] = fVar7;
        if ((int)(uVar3 + 3) < (int)local_988) {
          fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2 + 6),
                                             (byte)(in_fpscr >> 0x16) & 3);
          local_660[uVar3 + 3] = fVar7;
          if ((int)(uVar3 + 4) < (int)local_988) {
            fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2 + 8),
                                               (byte)(in_fpscr >> 0x16) & 3);
            local_660[uVar3 + 4] = fVar7;
            if ((int)(uVar3 + 5) < (int)local_988) {
              fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2 + 10),
                                                 (byte)(in_fpscr >> 0x16) & 3);
              local_660[uVar3 + 5] = fVar7;
              if ((int)(uVar3 + 6) < (int)local_988) {
                fVar7 = (float)VectorSignedToFloat((int)*(short *)(*pauVar5 + uVar3 * 2 + 0xc),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                local_660[uVar3 + 6] = fVar7;
              }
            }
          }
        }
      }
    }
  }
LAB_0007f018:
  WebRtc_WriteBuffer(*(RingBuffer **)(param_1 + 0x58),local_984,local_988);
  while (uVar3 = WebRtc_available_read(*(RingBuffer **)(param_1 + 0x58)), 0x7f < uVar3) {
    WebRtc_ReadBuffer(*(RingBuffer **)(param_1 + 0x58),&local_984,local_660,0x80);
    WebRtcAec_BufferFarendPartition(*(AecCore **)(param_1 + 100),local_984);
    WebRtc_MoveReadPtr(*(RingBuffer **)(param_1 + 0x58),-0x40);
  }
  return 0;
}
