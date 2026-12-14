// 功能：实现 WebRtcAgc_ProcessAnalog：解析输入并执行相应处理流程；调用 WebRtcAgc_SaturationCtrl、WebRtcAgc_ZeroCtrl、WebRtcAgc_SpeakerInactiveCtrl、FUN_000439a8、WebRtcAgc_ExpCurve，操作全局量 LAB_00031500、DAT_00045c98，根据条件分支处理，包含循环遍历。
// 名称：WebRtcAgc_ProcessAnalog
// 地址：0x3120c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4
WebRtcAgc_ProcessAnalog
          (int param_1,int param_2,int *param_3,int param_4,short param_5,undefined1 *param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  char local_2f;
  short local_2e;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 0x144);
  local_2f = '\0';
  local_2c[0] = param_2 << ((int)*(short *)(param_1 + 0x158) & 0xffU);
  if ((iVar7 < local_2c[0]) || (iVar6 = *(int *)(param_1 + 0x14c), local_2c[0] < iVar6)) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x140);
    if (*(short *)(param_1 + 0x122) == 0) {
      *(undefined2 *)(param_1 + 0x122) = 1;
      iVar5 = iVar6 + ((iVar3 - iVar6) * 0x33 >> 9);
      if ((local_2c[0] < iVar5) && (*(short *)(param_1 + 8) == 1)) {
        local_2c[0] = iVar5;
      }
      *(int *)(param_1 + 0x13c) = local_2c[0];
    }
    iVar5 = *(int *)(param_1 + 0x13c);
    if ((iVar7 == local_2c[0]) && (iVar7 < iVar5)) {
      local_2c[0] = iVar5;
    }
    if ((local_2c[0] != iVar5) && (local_2c[0] < *(int *)(param_1 + 0x150))) {
      local_2c[0] = iVar6 + ((iVar3 - iVar6) * 0x33 >> 9);
      *(int *)(param_1 + 0x13c) = local_2c[0];
    }
    if (*(int *)(param_1 + 0x13c) != local_2c[0]) {
      *(int *)(param_1 + 0x13c) = local_2c[0];
    }
    if (iVar3 < local_2c[0]) {
      *(int *)(param_1 + 0x140) = local_2c[0];
    }
    iVar7 = *(int *)(param_1 + 0x13c);
    WebRtcAgc_SaturationCtrl(param_1,&local_2f,param_1 + 0xc4);
    if (local_2f == '\x01') {
      *(uint *)(param_1 + 0x6c) =
           (*(uint *)(param_1 + 0x6c) & 0xfffffff8) - ((int)*(uint *)(param_1 + 0x6c) >> 3);
      *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x13c);
      iVar3 = iVar7 + -1;
      iVar6 = *(int *)(param_1 + 0x14c) +
              ((uint)((local_2c[0] - *(int *)(param_1 + 0x14c)) * 0x7397) >> 0xf);
      if (iVar6 < iVar3) {
        *(int *)(param_1 + 0x13c) = iVar6;
        iVar5 = iVar3;
      }
      else {
        iVar5 = iVar7 + -2;
      }
      if (iVar3 <= iVar6) {
        *(int *)(param_1 + 0x13c) = iVar5;
      }
      local_2c[0] = *(int *)(param_1 + 0x13c);
      if (local_2c[0] < *(int *)(param_1 + 0x150)) {
        *param_6 = 1;
      }
      *(undefined2 *)(param_1 + 0x11e) = 0xff9c;
      *(undefined2 *)(param_1 + 0x126) = 0x154;
      *(undefined4 *)(param_1 + 0x128) = 0x208;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined2 *)(param_1 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x20);
      *(undefined2 *)(param_1 + 300) = 0;
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x24);
    }
    WebRtcAgc_ZeroCtrl(param_1,local_2c,param_1 + 0xc4);
    WebRtcAgc_SpeakerInactiveCtrl(param_1);
    piVar8 = (int *)(param_1 + 0x9c);
    do {
      piVar9 = piVar8 + 1;
      iVar3 = *piVar8;
      iVar5 = param_1 + *(short *)(param_1 + 0x114) * 4;
      sVar2 = *(short *)(param_1 + 0x114) + 1;
      iVar6 = *(int *)(param_1 + 100) + (iVar3 - *(int *)(iVar5 + 0x74) >> 3);
      *(int *)(param_1 + 100) = iVar6;
      *(int *)(iVar5 + 0x74) = iVar3;
      if (sVar2 != 10) {
        *(short *)(param_1 + 0x114) = sVar2;
      }
      if (sVar2 == 10) {
        *(undefined2 *)(param_1 + 0x114) = 0;
      }
      iVar3 = *(int *)(param_1 + 0x68) + (iVar3 - *(int *)(param_1 + 0x68) >> 6);
      *(int *)(param_1 + 0x68) = iVar3;
      if (*(short *)(param_1 + 0x118) < param_4) {
        sVar2 = *(short *)(param_1 + 0x12a);
        if (sVar2 < 0xfa) {
          *(short *)(param_1 + 0x12a) = sVar2 + 2;
          if (*(int *)(param_1 + 0x70) < iVar3) {
            *(int *)(param_1 + 0x70) = iVar3;
          }
        }
        else if (sVar2 == 0xfa) {
          *(undefined2 *)(param_1 + 0x12a) = 0xfc;
          *(int *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x70) >> 3) * 10;
        }
        iVar6 = *(int *)(param_1 + 0x6c) + (iVar6 - *(int *)(param_1 + 0x6c) >> 10);
        *(int *)(param_1 + 0x6c) = iVar6;
        if (*(int *)(param_1 + 0x30) < iVar6) {
          sVar2 = *(short *)(param_1 + 0x11e) + 2;
          *(undefined2 *)(param_1 + 0x11c) = 0;
          *(undefined2 *)(param_1 + 0x120) = 0;
          *(short *)(param_1 + 0x11e) = sVar2;
          if (*(short *)(param_1 + 0x126) < sVar2) {
            *(undefined2 *)(param_1 + 0x11e) = 0;
            *(undefined2 *)(param_1 + 0x12a) = 0;
            *(undefined4 *)(param_1 + 0x70) = 0;
            *(int *)(param_1 + 0x6c) = (iVar6 >> 6) * 0x35;
            *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x13c);
            iVar6 = *(int *)(param_1 + 0x140) * 0xf + *(int *)(param_1 + 0x13c) >> 4;
            if (iVar6 < *(int *)(param_1 + 0x144)) {
              *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x144);
            }
            else {
              *(int *)(param_1 + 0x140) = iVar6;
            }
            iVar6 = *(int *)(param_1 + 0x14c) +
                    ((uint)((local_2c[0] - *(int *)(param_1 + 0x14c)) * 0x799a) >> 0xf);
            if (iVar7 <= iVar6) {
              iVar6 = iVar7 + -1;
            }
            *(int *)(param_1 + 0x13c) = iVar6;
            local_2c[0] = *(int *)(param_1 + 0x13c);
          }
        }
        else if (*(int *)(param_1 + 0x5c) < iVar6) {
          sVar2 = *(short *)(param_1 + 0x11e) + 2;
          *(undefined2 *)(param_1 + 0x11c) = 0;
          *(undefined2 *)(param_1 + 0x120) = 0;
          *(short *)(param_1 + 0x11e) = sVar2;
          if (*(short *)(param_1 + 0x128) < sVar2) {
            *(undefined2 *)(param_1 + 0x11e) = 0;
            *(int *)(param_1 + 0x6c) = (iVar6 >> 6) * 0x35;
            *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x13c);
            iVar6 = *(int *)(param_1 + 0x140) * 0xf + *(int *)(param_1 + 0x13c) >> 4;
            if (iVar6 < *(int *)(param_1 + 0x144)) {
              *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x144);
            }
            else {
              *(int *)(param_1 + 0x140) = iVar6;
            }
            iVar6 = *(int *)(param_1 + 0x14c) +
                    ((uint)((local_2c[0] - *(int *)(param_1 + 0x14c)) * 0x7b85) >> 0xf);
            if (iVar7 <= iVar6) {
              iVar6 = iVar7 + -1;
            }
LAB_00031500:
            *(int *)(param_1 + 0x13c) = iVar6;
            local_2c[0] = *(int *)(param_1 + 0x13c);
          }
        }
        else if (iVar6 < *(int *)(param_1 + 0x34)) {
          sVar2 = *(short *)(param_1 + 0x11c) + 2;
          *(undefined2 *)(param_1 + 0x11e) = 0;
          *(undefined2 *)(param_1 + 0x120) = 0;
          *(short *)(param_1 + 0x11c) = sVar2;
          if (*(short *)(param_1 + 0x126) < sVar2) {
            iVar6 = *(int *)(param_1 + 0x14c);
            *(undefined2 *)(param_1 + 0x11c) = 0;
            if (iVar6 == *(int *)(param_1 + 0x148)) {
              iVar6 = 0x4000;
            }
            else {
              sVar2 = FUN_000439a8((local_2c[0] - iVar6) * 0x4000,*(int *)(param_1 + 0x148) - iVar6)
              ;
              iVar6 = (int)sVar2;
            }
            WebRtcAgc_ExpCurve(iVar6,&local_2e);
            sVar2 = *(short *)(&DAT_00045c98 + local_2e * 2);
            sVar1 = *(short *)(&DAT_00045c88 + local_2e * 2);
            *(int *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) >> 6) * 0x43;
            iVar6 = *(int *)(param_1 + 0x14c) +
                    ((uint)((local_2c[0] - *(int *)(param_1 + 0x14c)) *
                           (int)(short)(sVar1 - (short)((int)sVar2 * (int)(short)iVar6 >> 0xd))) >>
                    0xe);
            if (iVar6 <= iVar7 + 1) {
              iVar6 = iVar7 + 2;
            }
            goto LAB_00031500;
          }
        }
        else if (iVar6 < *(int *)(param_1 + 0x60)) {
          sVar2 = *(short *)(param_1 + 0x11c) + 2;
          *(undefined2 *)(param_1 + 0x11e) = 0;
          *(undefined2 *)(param_1 + 0x120) = 0;
          *(short *)(param_1 + 0x11c) = sVar2;
          if (*(short *)(param_1 + 0x128) < sVar2) {
            iVar6 = *(int *)(param_1 + 0x14c);
            *(undefined2 *)(param_1 + 0x11c) = 0;
            if (iVar6 == *(int *)(param_1 + 0x148)) {
              iVar6 = 0x4000;
            }
            else {
              sVar2 = FUN_000439a8((local_2c[0] - iVar6) * 0x4000,*(int *)(param_1 + 0x148) - iVar6)
              ;
              iVar6 = (int)sVar2;
            }
            WebRtcAgc_ExpCurve(iVar6,&local_2e);
            sVar2 = *(short *)(&DAT_00045cb8 + local_2e * 2);
            sVar1 = *(short *)(&DAT_00045ca8 + local_2e * 2);
            *(int *)(param_1 + 0x6c) = (*(int *)(param_1 + 0x6c) >> 6) * 0x43;
            iVar6 = *(int *)(param_1 + 0x14c) +
                    ((uint)((local_2c[0] - *(int *)(param_1 + 0x14c)) *
                           (int)(short)(sVar1 - (short)((int)sVar2 * (int)(short)iVar6 >> 0xd))) >>
                    0xe);
            if (iVar6 <= iVar7) {
              iVar6 = iVar7 + 1;
            }
            goto LAB_00031500;
          }
        }
        else {
          if (*(short *)(param_1 + 0x120) < 0xfa1) {
            *(short *)(param_1 + 0x120) = *(short *)(param_1 + 0x120) + 2;
          }
          else {
            *(undefined2 *)(param_1 + 0x128) = 1000;
            *(undefined2 *)(param_1 + 0x126) = 500;
            *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x28);
            *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x2c);
          }
          *(undefined4 *)(param_1 + 0x11c) = 0;
          *(int *)(param_1 + 0x13c) = local_2c[0];
        }
      }
      piVar8 = piVar9;
    } while ((int *)(param_1 + 0xb0) != piVar9);
    if (((param_5 == 1) || ((ushort)(*(short *)(param_1 + 300) - 1U) < 7999)) &&
       (iVar7 < *(int *)(param_1 + 0x13c))) {
      *(int *)(param_1 + 0x13c) = iVar7;
    }
    iVar7 = *(int *)(param_1 + 0x140);
    if ((iVar7 < *(int *)(param_1 + 0x13c)) ||
       (iVar7 = *(int *)(param_1 + 0x150), *(int *)(param_1 + 0x13c) < iVar7)) {
      *(int *)(param_1 + 0x13c) = iVar7;
    }
    sVar2 = *(short *)(param_1 + 0x158);
    iVar7 = *(int *)(param_1 + 0x13c) >> ((int)sVar2 & 0xffU);
    *param_3 = iVar7;
    iVar6 = *(int *)(param_1 + 0x144) >> ((int)sVar2 & 0xffU);
    if (iVar6 < iVar7) {
      *param_3 = iVar6;
    }
    uVar4 = 0;
  }
  return uVar4;
}
