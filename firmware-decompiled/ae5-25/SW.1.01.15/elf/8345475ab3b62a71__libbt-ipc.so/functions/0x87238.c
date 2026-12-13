// 功能：功能未能确认；可见对 memcpy、WebRtcAgc_ProcessDigital 的调用。
// 名称：WebRtcAgc_Process
// 地址：0x87238
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_Process(uint *param_1,void *param_2,void *param_3,int param_4,void *param_5,void *param_6,
                 int param_7,int *param_8,short param_9,uchar *param_10)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uchar uVar9;
  uint uVar10;
  uint uVar11;
  short local_34;

  if (param_1 != (uint *)0x0) {
    uVar5 = *param_1;
    if (uVar5 == 8000) {
      if (param_4 != 0x50 && param_4 != 0xa0) {
        return 0xffffffff;
      }
      local_34 = 0x50;
    }
    else {
      if (uVar5 == 16000) {
        if (param_4 != 0xa0 && param_4 != 0x140) {
          return 0xffffffff;
        }
      }
      else {
        if (uVar5 != 32000) {
          return 0xffffffff;
        }
        if (param_4 != 0xa0 && param_4 != 0x140) {
          return 0xffffffff;
        }
        if (param_3 == (void *)0x0) {
          return 0xffffffff;
        }
      }
      local_34 = 0xa0;
    }
    if (param_2 != (void *)0x0) {
      *param_10 = '\0';
      *param_8 = param_7;
      if (param_2 != param_5) {
        memcpy(param_5,param_2,param_4 << 1);
      }
      if (param_3 != param_6 && *param_1 == 32000) {
        memcpy(param_6,param_3,param_4 << 1);
      }
      uVar9 = '\0';
      if (0 < param_4) {
        iVar8 = 0;
        uVar9 = '\0';
        do {
          iVar3 = iVar8 * 2;
          iVar3 = WebRtcAgc_ProcessDigital
                            ((DigitalAgc_t *)(param_1 + 0x65),(short *)(iVar3 + (int)param_2),
                             (short *)((int)param_3 + iVar3),(short *)((int)param_5 + iVar3),
                             (short *)((int)param_6 + iVar3),*param_1,(short)param_1[0xa5]);
          if (iVar3 == -1) {
            return 0xffffffff;
          }
          if ((((short)param_1[2] < 3) && ((short)param_1[0xa5] == 0 || (short)param_1[2] != 2)) &&
             (iVar3 = WebRtcAgc_ProcessAnalog
                                (param_1,param_7,param_8,(short)param_1[0x60],param_9,param_10),
             iVar3 == -1)) {
            return 0xffffffff;
          }
          sVar1 = *(short *)((int)param_1 + 0x12e);
          if (sVar1 < 2) {
            if (sVar1 == 1) goto LAB_000873ce;
          }
          else {
            puVar2 = param_1 + 0x31;
            puVar6 = param_1 + 0x3b;
            do {
              puVar4 = puVar2;
              puVar7 = puVar6 + 4;
              uVar11 = puVar6[1];
              uVar10 = puVar6[2];
              uVar5 = puVar6[3];
              *puVar4 = *puVar6;
              puVar4[1] = uVar11;
              puVar4[2] = uVar10;
              puVar4[3] = uVar5;
              puVar2 = puVar4 + 4;
              puVar6 = puVar7;
            } while (puVar7 != param_1 + 0x43);
            uVar5 = param_1[0x44];
            puVar4[4] = param_1[0x43];
            puVar4[5] = uVar5;
            param_1[0x27] = param_1[0x2c];
            param_1[0x28] = param_1[0x2d];
            param_1[0x29] = param_1[0x2e];
            param_1[0x2a] = param_1[0x2f];
            param_1[0x2b] = param_1[0x30];
LAB_000873ce:
            *(short *)((int)param_1 + 0x12e) = sVar1 + -1;
          }
          param_7 = *param_8;
          iVar8 = (int)(short)((short)iVar8 + local_34);
          if (*param_10 == '\x01') {
            uVar9 = '\x01';
          }
        } while (iVar8 < param_4);
      }
      *param_10 = uVar9;
      return 0;
    }
  }
  return 0xffffffff;
}
