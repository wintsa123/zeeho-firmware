// 功能：功能未能确认；可见对 WebRtcAgc_SaturationCtrl、WebRtcAgc_ZeroCtrl 的调用。
// 名称：WebRtcAgc_ProcessAnalog
// 地址：0x86d68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAgc_ProcessAnalog(void*, int, int*, short, short, unsigned char*) */

undefined4
WebRtcAgc_ProcessAnalog
          (void *param_1,int param_2,int *param_3,short param_4,short param_5,uchar *param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  uchar local_2f;
  short local_2e;
  int local_2c [2];

  iVar6 = param_2 << ((int)*(short *)((int)param_1 + 0x158) & 0xffU);
  local_2f = '\0';
  if ((*(int *)((int)param_1 + 0x144) < iVar6) ||
     (iVar4 = *(int *)((int)param_1 + 0x14c), iVar6 < iVar4)) {
    return 0xffffffff;
  }
  iVar3 = *(int *)((int)param_1 + 0x140);
  local_2c[0] = iVar6;
  if (*(short *)((int)param_1 + 0x122) == 0) {
    *(undefined2 *)((int)param_1 + 0x122) = 1;
    iVar4 = iVar4 + ((iVar3 - iVar4) * 0x33 >> 9);
    if ((iVar6 < iVar4) && (*(short *)((int)param_1 + 8) == 1)) {
      local_2c[0] = iVar4;
    }
  }
  else {
    local_2c[0] = *(int *)((int)param_1 + 0x13c);
    if (((iVar6 == *(int *)((int)param_1 + 0x144)) && (iVar6 < local_2c[0])) ||
       (bVar9 = iVar6 == local_2c[0], local_2c[0] = iVar6, bVar9)) goto LAB_00086dd2;
    if (iVar6 < *(int *)((int)param_1 + 0x150)) {
      local_2c[0] = iVar4 + ((iVar3 - iVar4) * 0x33 >> 9);
    }
  }
  *(int *)((int)param_1 + 0x13c) = local_2c[0];
LAB_00086dd2:
  iVar6 = local_2c[0];
  if (iVar3 < local_2c[0]) {
    *(int *)((int)param_1 + 0x140) = local_2c[0];
  }
  WebRtcAgc_SaturationCtrl(param_1,&local_2f,(int *)((int)param_1 + 0xc4));
  if (local_2f == '\x01') {
    *(uint *)((int)param_1 + 0x6c) =
         (*(uint *)((int)param_1 + 0x6c) & 0xfffffff8) - ((int)*(uint *)((int)param_1 + 0x6c) >> 3);
    local_2c[0] = *(int *)((int)param_1 + 0x14c) +
                  ((uint)((local_2c[0] - *(int *)((int)param_1 + 0x14c)) * 0x7397) >> 0xf);
    *(undefined4 *)((int)param_1 + 0x154) = *(undefined4 *)((int)param_1 + 0x13c);
    if (iVar6 + -1 <= local_2c[0]) {
      local_2c[0] = iVar6 + -2;
    }
    *(int *)((int)param_1 + 0x13c) = local_2c[0];
    if (local_2c[0] < *(int *)((int)param_1 + 0x150)) {
      *param_6 = '\x01';
    }
    *(undefined4 *)((int)param_1 + 0x70) = 0;
    *(undefined2 *)((int)param_1 + 0x120) = 0;
    *(undefined2 *)((int)param_1 + 0x11e) = 0xff9c;
    *(undefined8 *)((int)param_1 + 0x126) = 0x2080154;
    *(undefined8 *)((int)param_1 + 0x5c) = *(undefined8 *)((int)param_1 + 0x20);
  }
  WebRtcAgc_ZeroCtrl(param_1,local_2c,(int *)((int)param_1 + 0xc4));
  WebRtcAgc_SpeakerInactiveCtrl(param_1);
  piVar7 = (int *)((int)param_1 + 0x9c);
  do {
    sVar2 = *(short *)((int)param_1 + 0x114);
    piVar8 = piVar7 + 1;
    iVar3 = *piVar7;
    iVar5 = *(int *)((int)param_1 + 100);
    bVar9 = (short)(sVar2 + 1) == 10;
    iVar4 = iVar5 + (iVar3 - *(int *)((int)param_1 + sVar2 * 4 + 0x74) >> 3);
    if (bVar9) {
      iVar5 = 0;
    }
    *(int *)((int)param_1 + 100) = iVar4;
    *(int *)((int)param_1 + sVar2 * 4 + 0x74) = iVar3;
    if (bVar9) {
      *(short *)((int)param_1 + 0x114) = (short)iVar5;
    }
    if (!bVar9) {
      *(short *)((int)param_1 + 0x114) = sVar2 + 1;
    }
    iVar3 = *(int *)((int)param_1 + 0x68) + (iVar3 - *(int *)((int)param_1 + 0x68) >> 6);
    *(int *)((int)param_1 + 0x68) = iVar3;
    if (*(short *)((int)param_1 + 0x118) < param_4) {
      sVar2 = *(short *)((int)param_1 + 0x12a);
      if (sVar2 < 0xfa) {
        *(short *)((int)param_1 + 0x12a) = sVar2 + 2;
        if (*(int *)((int)param_1 + 0x70) < iVar3) {
          *(int *)((int)param_1 + 0x70) = iVar3;
        }
LAB_00086ee8:
        iVar3 = *(int *)((int)param_1 + 0x6c);
      }
      else {
        if (sVar2 != 0xfa) goto LAB_00086ee8;
        *(undefined2 *)((int)param_1 + 0x12a) = 0xfc;
        iVar3 = (*(int *)((int)param_1 + 0x70) >> 3) * 10;
      }
      iVar3 = iVar3 + (iVar4 - iVar3 >> 10);
      *(int *)((int)param_1 + 0x6c) = iVar3;
      if (*(int *)((int)param_1 + 0x30) < iVar3) {
        sVar2 = *(short *)((int)param_1 + 0x11e) + 2;
        *(undefined2 *)((int)param_1 + 0x11c) = 0;
        *(undefined2 *)((int)param_1 + 0x120) = 0;
        *(short *)((int)param_1 + 0x11e) = sVar2;
        if (*(short *)((int)param_1 + 0x126) < sVar2) {
          *(undefined2 *)((int)param_1 + 0x11e) = 0;
          *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x13c);
          iVar4 = *(int *)((int)param_1 + 0x140) * 0xf + *(int *)((int)param_1 + 0x13c) >> 4;
          *(int *)((int)param_1 + 0x6c) = (iVar3 >> 6) * 0x35;
          local_2c[0] = *(int *)((int)param_1 + 0x14c) +
                        ((uint)((local_2c[0] - *(int *)((int)param_1 + 0x14c)) * 0x799a) >> 0xf);
          if (iVar4 < *(int *)((int)param_1 + 0x144)) {
            iVar4 = *(int *)((int)param_1 + 0x144);
          }
          if (iVar6 <= local_2c[0]) {
            local_2c[0] = iVar6 + -1;
          }
          *(int *)((int)param_1 + 0x140) = iVar4;
          *(int *)((int)param_1 + 0x13c) = local_2c[0];
          *(undefined2 *)((int)param_1 + 0x12a) = 0;
          *(undefined4 *)((int)param_1 + 0x70) = 0;
        }
      }
      else if (*(int *)((int)param_1 + 0x5c) < iVar3) {
        sVar2 = *(short *)((int)param_1 + 0x11e) + 2;
        *(undefined2 *)((int)param_1 + 0x11c) = 0;
        *(undefined2 *)((int)param_1 + 0x120) = 0;
        *(short *)((int)param_1 + 0x11e) = sVar2;
        if (*(short *)((int)param_1 + 0x128) < sVar2) {
          *(undefined2 *)((int)param_1 + 0x11e) = 0;
          *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x13c);
          iVar4 = *(int *)((int)param_1 + 0x140) * 0xf + *(int *)((int)param_1 + 0x13c) >> 4;
          local_2c[0] = *(int *)((int)param_1 + 0x14c) +
                        ((uint)((local_2c[0] - *(int *)((int)param_1 + 0x14c)) * 0x7b85) >> 0xf);
          *(int *)((int)param_1 + 0x6c) = (iVar3 >> 6) * 0x35;
          if (iVar4 < *(int *)((int)param_1 + 0x144)) {
            iVar4 = *(int *)((int)param_1 + 0x144);
          }
          if (iVar6 <= local_2c[0]) {
            local_2c[0] = iVar6 + -1;
          }
          *(int *)((int)param_1 + 0x140) = iVar4;
          *(int *)((int)param_1 + 0x13c) = local_2c[0];
        }
      }
      else if (iVar3 < *(int *)((int)param_1 + 0x34)) {
        sVar2 = *(short *)((int)param_1 + 0x11c) + 2;
        *(undefined2 *)((int)param_1 + 0x11e) = 0;
        *(undefined2 *)((int)param_1 + 0x120) = 0;
        *(short *)((int)param_1 + 0x11c) = sVar2;
        if (*(short *)((int)param_1 + 0x126) < sVar2) {
          iVar4 = *(int *)((int)param_1 + 0x14c);
          *(undefined2 *)((int)param_1 + 0x11c) = 0;
          if (iVar4 == *(int *)((int)param_1 + 0x148)) {
            iVar4 = 0x4000;
            sVar2 = 0x4000;
          }
          else {
            sVar2 = __aeabi_idiv((local_2c[0] - iVar4) * 0x4000,
                                 *(int *)((int)param_1 + 0x148) - iVar4);
            iVar4 = (int)sVar2;
          }
          WebRtcAgc_ExpCurve(sVar2,&local_2e);
          sVar1 = *(short *)(&DAT_000bedf0 + local_2e * 2);
          sVar2 = *(short *)(&DAT_000bede0 + local_2e * 2);
          *(int *)((int)param_1 + 0x6c) = (*(int *)((int)param_1 + 0x6c) >> 6) * 0x43;
          local_2c[0] = *(int *)((int)param_1 + 0x14c) +
                        ((uint)((int)(short)(sVar2 - (short)(iVar4 * sVar1 >> 0xd)) *
                               (local_2c[0] - *(int *)((int)param_1 + 0x14c))) >> 0xe);
          if (local_2c[0] <= iVar6 + 1) {
            local_2c[0] = iVar6 + 2;
          }
LAB_000871ce:
          *(int *)((int)param_1 + 0x13c) = local_2c[0];
        }
      }
      else if (iVar3 < *(int *)((int)param_1 + 0x60)) {
        sVar2 = *(short *)((int)param_1 + 0x11c) + 2;
        *(undefined2 *)((int)param_1 + 0x11e) = 0;
        *(undefined2 *)((int)param_1 + 0x120) = 0;
        *(short *)((int)param_1 + 0x11c) = sVar2;
        if (*(short *)((int)param_1 + 0x128) < sVar2) {
          iVar4 = *(int *)((int)param_1 + 0x14c);
          *(undefined2 *)((int)param_1 + 0x11c) = 0;
          if (iVar4 == *(int *)((int)param_1 + 0x148)) {
            iVar4 = 0x4000;
            sVar2 = 0x4000;
          }
          else {
            sVar2 = __aeabi_idiv((local_2c[0] - iVar4) * 0x4000,
                                 *(int *)((int)param_1 + 0x148) - iVar4);
            iVar4 = (int)sVar2;
          }
          WebRtcAgc_ExpCurve(sVar2,&local_2e);
          sVar1 = *(short *)(&DAT_000bee10 + local_2e * 2);
          sVar2 = *(short *)(&DAT_000bee00 + local_2e * 2);
          *(int *)((int)param_1 + 0x6c) = (*(int *)((int)param_1 + 0x6c) >> 6) * 0x43;
          local_2c[0] = *(int *)((int)param_1 + 0x14c) +
                        ((uint)((int)(short)(sVar2 - (short)(iVar4 * sVar1 >> 0xd)) *
                               (local_2c[0] - *(int *)((int)param_1 + 0x14c))) >> 0xe);
          if (local_2c[0] <= iVar6) {
            local_2c[0] = iVar6 + 1;
          }
          goto LAB_000871ce;
        }
      }
      else {
        if (*(short *)((int)param_1 + 0x120) < 0xfa1) {
          *(short *)((int)param_1 + 0x120) = *(short *)((int)param_1 + 0x120) + 2;
        }
        else {
          *(undefined2 *)((int)param_1 + 0x128) = 1000;
          *(undefined2 *)((int)param_1 + 0x126) = 500;
          *(undefined8 *)((int)param_1 + 0x5c) = *(undefined8 *)((int)param_1 + 0x28);
        }
        *(undefined4 *)((int)param_1 + 0x11c) = 0;
        *(int *)((int)param_1 + 0x13c) = local_2c[0];
      }
    }
    piVar7 = piVar8;
    if ((int *)((int)param_1 + 0xb0) == piVar8) {
      if ((param_5 == 1) || ((ushort)(*(short *)((int)param_1 + 300) - 1U) < 7999)) {
        iVar4 = *(int *)((int)param_1 + 0x13c);
        if (iVar6 < *(int *)((int)param_1 + 0x13c)) {
          *(int *)((int)param_1 + 0x13c) = iVar6;
          iVar4 = iVar6;
        }
      }
      else {
        iVar4 = *(int *)((int)param_1 + 0x13c);
      }
      iVar6 = *(int *)((int)param_1 + 0x140);
      if ((iVar6 < iVar4) || (iVar6 = *(int *)((int)param_1 + 0x150), iVar4 < iVar6)) {
        *(int *)((int)param_1 + 0x13c) = iVar6;
        iVar4 = iVar6;
      }
      sVar2 = *(short *)((int)param_1 + 0x158);
      iVar4 = iVar4 >> ((int)sVar2 & 0xffU);
      *param_3 = iVar4;
      iVar6 = *(int *)((int)param_1 + 0x144) >> ((int)sVar2 & 0xffU);
      if (iVar6 < iVar4) {
        *param_3 = iVar6;
      }
      return 0;
    }
  } while( true );
}
