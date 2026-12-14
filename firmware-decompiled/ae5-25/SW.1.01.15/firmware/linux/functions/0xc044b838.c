// 功能：执行 adjtimex 的核心状态机：按 timex.mode 更新频率、偏移、PPS、状态与 TAI 等字段，计算 PLL/FLL 修正并返回当前 time_state。
// 名称：__do_adjtimex
// 地址：0xc044b838
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __do_adjtimex(uint *param_1,uint *param_2,uint *param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  uint uStack_50;
  uint uStack_48;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_2c [8];

  uVar6 = _DAT_c0840c70;
  uVar7 = *param_1;
  if ((uVar7 & 0x8000) == 0) {
    if (uVar7 == 0) {
      uVar6 = DAT_c081675c & 0x2000;
      uVar5 = DAT_c081675c;
      uVar12 = _DAT_c0840c78;
    }
    else {
      uVar12 = _DAT_c0840c88;
      if ((uVar7 & 0x10) != 0) {
        uVar6 = param_1[5];
        if ((int)(DAT_c081675c << 0x1f) < 0) {
          if ((uVar6 & 1) == 0) {
            DAT_c081675c = 0;
            DAT_c0816798 = 0xffffffff;
            DAT_c081679c = 0x7fffffff;
            _DAT_c0840c80 = 0;
          }
        }
        else if ((int)(uVar6 << 0x1f) < 0) {
          uVar12 = __ktime_get_real_seconds();
          uVar6 = param_1[5];
          uVar7 = *param_1;
        }
        DAT_c081675c = DAT_c081675c & 0xff00 | uVar6 & 0xffff00ff;
      }
      if ((uVar7 & 0x2000) != 0) {
        DAT_c081675c = DAT_c081675c | 0x2000;
      }
      if ((uVar7 & 0x1000) == 0) {
        uVar6 = DAT_c081675c & 0x2000;
      }
      else {
        DAT_c081675c = DAT_c081675c & 0xffffdfff;
        uVar6 = 0;
      }
      uVar5 = DAT_c081675c;
      if ((uVar7 & 2) != 0) {
        _DAT_c0840c50 = (longlong)(int)param_1[2] * 0x3e80000;
        iVar3 = (int)((ulonglong)_DAT_c0840c50 >> 0x20);
        bVar11 = (int)_DAT_c0840c50 != 0;
        if ((int)((500000 - iVar3) - (uint)bVar11) < 0 !=
            (SBORROW4(500000,iVar3) != SBORROW4(500000 - iVar3,(uint)bVar11))) {
          _DAT_c0840c50 = 0x7a12000000000;
        }
        if ((int)((ulonglong)_DAT_c0840c50 >> 0x20) < -500000) {
          _DAT_c0840c50 = -0x7a12000000000;
        }
      }
      if ((uVar7 & 4) != 0) {
        DAT_c0816790 = param_1[3];
      }
      if ((uVar7 & 8) != 0) {
        DAT_c0816794 = param_1[4];
      }
      if ((uVar7 & 0x20) != 0) {
        uVar4 = param_1[6];
        if (uVar6 == 0) {
          uVar4 = uVar4 + 4;
        }
        if (9 < (int)uVar4) {
          uVar4 = 10;
        }
        DAT_c08167a0 = uVar4 & ~((int)uVar4 >> 0x1f);
      }
      _DAT_c0840c88 = uVar12;
      uVar12 = _DAT_c0840c78;
      if (((uVar7 & 0x80) != 0) && (param_1[6] < 0x186a1)) {
        *param_3 = param_1[6];
        uVar7 = *param_1;
        uVar12 = _DAT_c0840c78;
      }
      if (((uVar7 & 1) == 0) || (-1 < (int)(uVar5 << 0x1f))) {
      }
      else {
        uVar7 = param_1[1];
        if (uVar6 == 0) {
          if ((int)uVar7 < -1000000) {
            uVar7 = 0xfff0bdc0;
          }
          if (999999 < (int)uVar7) {
            uVar7 = 1000000;
          }
          uVar7 = uVar7 * 1000;
        }
        if ((int)uVar7 < -500000000) {
          uVar7 = 0xe2329b00;
        }
        if (499999999 < (int)uVar7) {
          uVar7 = 500000000;
        }
        _DAT_c0840c78 = uVar12;
        iVar3 = __ktime_get_real_seconds();
        uVar6 = iVar3 - _DAT_c0840c88;
        if ((int)(DAT_c081675c << 0x18) < 0) {
          uVar12 = __ktime_get_real_seconds();
          uVar6 = 0;
          DAT_c081675c = DAT_c081675c & 0xffffbfff;
          lVar13 = 0;
        }
        else {
          uVar12 = __ktime_get_real_seconds();
          uVar5 = DAT_c081675c & 0xffffbfff;
          if ((int)uVar6 < 0x100) {
            lVar13 = 0;
            DAT_c081675c = uVar5;
          }
          else if (((uint)((int)uVar6 < 0x801) & (DAT_c081675c ^ 8) >> 3) == 0) {
            DAT_c081675c = uVar5 | 0x4000;
            _DAT_c0840c88 = uVar12;
            lVar13 = div_s64_rem(uVar7 << 0x1e,((int)uVar7 >> 0x1f) << 0x1e | uVar7 >> 2,uVar6,
                                 auStack_2c);
            uVar12 = _DAT_c0840c88;
          }
          else {
            lVar13 = 0;
            DAT_c081675c = uVar5;
          }
        }
        uVar5 = 1 << (DAT_c08167a0 + 3 & 0xff);
        uVar4 = (0xc - DAT_c08167a0) * 2;
        if ((int)uVar6 <= (int)uVar5) {
          uVar5 = uVar6;
        }
        uVar8 = (uint)(_DAT_c0840c50 + lVar13);
        uStack_48 = (uint)((ulonglong)uVar5 * (ulonglong)uVar7);
        uVar6 = uStack_48 << (uVar4 & 0xff);
        iStack_40 = uVar6 + uVar8;
        iStack_3c = ((int)((ulonglong)uVar5 * (ulonglong)uVar7 >> 0x20) +
                     uVar7 * ((int)uVar5 >> 0x1f) + uVar5 * ((int)uVar7 >> 0x1f) << (uVar4 & 0xff) |
                     uStack_48 << (uVar4 - 0x20 & 0xff) |
                    uStack_48 >> ((0xc - DAT_c08167a0) * -2 + 0x20 & 0xff)) +
                    (int)((ulonglong)(_DAT_c0840c50 + lVar13) >> 0x20) + (uint)CARRY4(uVar6,uVar8);
        if ((int)((500000 - iStack_3c) - (uint)(iStack_40 != 0)) < 0 !=
            (SBORROW4(500000,iStack_3c) != SBORROW4(500000 - iStack_3c,(uint)(iStack_40 != 0)))) {
          iStack_40 = 0;
          iStack_3c = 500000;
        }
        if (iStack_3c < -500000) {
          iStack_40 = 0;
          iStack_3c = -500000;
        }
        _DAT_c0840c50 = iStack_40;
        _DAT_c0840c54 = iStack_3c;
        _DAT_c0840c88 = uVar12;
        uVar12 = div_s64_rem(0,uVar7,100,auStack_2c);
        uVar7 = *param_1;
        uVar6 = DAT_c081675c & 0x2000;
        uVar5 = DAT_c081675c;
      }
      if ((uVar7 & 0x4000) != 0) {
        DAT_c0816758 = param_1[0xb];
        uVar7 = *param_1;
      }
      _DAT_c0840c78 = uVar12;
      if ((uVar7 & 0x4003) != 0) {
        ntp_update_frequency();
      }
    }
    iVar2 = (int)((ulonglong)uVar12 >> 0x20);
    uVar7 = (uint)uVar12;
    iVar3 = iVar2 * 3 + (uint)CARRY4(uVar7,uVar7) + (uint)CARRY4(uVar7 * 2,uVar7);
    uStack_50 = iVar3 + (iVar3 * 0x20 | uVar7 * 3 >> 0x1b) + (uint)CARRY4(uVar7 * 3,uVar7 * 0x60) +
                iVar2 + (uint)CARRY4(uVar7 * 99,uVar7);
    if ((int)uStack_50 < 0) {
      uStack_50 = -(-uStack_50 - (uint)(uVar7 * 100 != 0));
    }
    if (uVar6 == 0) {
      param_1[1] = (int)uStack_50 / 1000;
    }
    else {
      param_1[1] = uStack_50;
    }
  }
  else {
    if ((uVar7 & 0x2000) == 0) {
      _DAT_c0840c70 = param_1[1];
      ntp_update_frequency();
    }
    param_1[1] = uVar6;
    uVar6 = DAT_c081675c & 0x2000;
    uVar5 = DAT_c081675c;
  }
  iVar3 = _DAT_c0840c80;
  uVar4 = DAT_c08167a0;
  uVar7 = DAT_c0816790;
  iVar2 = _DAT_c0840c80;
  if ((uVar5 & 0x1040) != 0) {
    iVar2 = 5;
  }
  lVar13 = (_DAT_c0840c50 >> 0x13 & 0xffffffffU) * 0x20c49bb;
  uVar8 = (int)((ulonglong)(_DAT_c0840c50 >> 0x13) >> 0x20) * 0x20c49bb +
          (int)((ulonglong)lVar13 >> 0x20);
  if ((int)uVar8 < 0) {
    uVar8 = uVar8 + ((int)lVar13 != 0);
  }
  param_1[2] = uVar8;
  param_1[3] = uVar7;
  uVar7 = DAT_c0816758;
  param_1[6] = uVar4;
  param_1[5] = uVar5;
  uVar4 = DAT_c0816794;
  param_1[7] = 1;
  param_1[8] = 0x1f40000;
  param_1[4] = uVar4;
  param_1[0xb] = uVar7;
  uVar9 = *param_3;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = uVar9;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  uVar10 = *param_2;
  param_1[9] = uVar10;
  uVar8 = DAT_c081679c;
  uVar4 = DAT_c0816798;
  uVar7 = param_2[2];
  if (uVar6 == 0) {
    uVar7 = (int)uVar7 / 1000;
  }
  param_1[10] = uVar7;
  uVar6 = *param_2;
  uVar7 = param_2[1];
  lVar13 = _DAT_c0840c50;
  uVar12 = _DAT_c0840c88;
  uVar1 = _DAT_c0840c78;
  if ((int)((uVar7 - uVar8) - (uint)(uVar6 < uVar4)) < 0 ==
      (SBORROW4(uVar7,uVar8) != SBORROW4(uVar7 - uVar8,(uint)(uVar6 < uVar4)))) {
    if (iVar3 == 1) {
      if ((int)(uVar5 << 0x1b) < 0) {
        iVar2 = 3;
        param_1[0x14] = uVar9 + 1;
        param_1[9] = uVar10 - 1;
        lVar13 = _DAT_c0840c50;
        uVar12 = _DAT_c0840c88;
        uVar1 = _DAT_c0840c78;
      }
    }
    else if (iVar3 == 2) {
      if ((int)(uVar5 << 0x1a) < 0) {
        iVar2 = 4;
        param_1[0x14] = uVar9 - 1;
        param_1[9] = uVar10 + 1;
        lVar13 = _DAT_c0840c50;
        uVar12 = _DAT_c0840c88;
        uVar1 = _DAT_c0840c78;
      }
    }
    else if ((iVar3 == 3) && (uVar7 == uVar8 && uVar6 == uVar4)) {
      iVar2 = 4;
    }
  }
  _DAT_c0840c7c = (undefined4)((ulonglong)uVar1 >> 0x20);
  _DAT_c0840c78 = (undefined4)uVar1;
  _DAT_c0840c8c = (undefined4)((ulonglong)uVar12 >> 0x20);
  _DAT_c0840c88 = (int)uVar12;
  _DAT_c0840c54 = (int)((ulonglong)lVar13 >> 0x20);
  _DAT_c0840c50 = (int)lVar13;
  return iVar2;
}
