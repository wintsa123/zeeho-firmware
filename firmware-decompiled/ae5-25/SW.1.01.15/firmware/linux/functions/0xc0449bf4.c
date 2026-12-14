// 功能：向系统时间注入 timespec 偏移：校验范围与偏移合法性，前推当前计时后调整单调基准、墙上时间和 wall_to_mono，刷新 timekeeper 并通知时钟变更。
// 名称：timekeeping_inject_offset
// 地址：0xc0449bf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 timekeeping_inject_offset(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  uVar5 = param_1[1];
  if (uVar5 < 1000000000) {
    uVar3 = *param_1;
    iVar1 = (int)uVar3 >> 0x1f;
    disableIRQinterrupts();
    _DAT_c0840900 = _DAT_c0840900 + 1;
    timekeeping_forward_now_constprop_0();
    uVar2 = _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff);
    iVar7 = (_DAT_c0840928 >> (_DAT_c0840924 & 0xff) |
             _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff) | uVar2) + uVar5;
    set_normalized_timespec64
              (&uStack_38,uVar2,uVar3 + _DAT_c0840968,
               iVar1 + _DAT_c084096c + (uint)CARRY4(uVar3,_DAT_c0840968),iVar7,iVar7 >> 0x1f);
    if (((int)((_DAT_c084097c - iVar1) - (uint)(_DAT_c0840978 < uVar3)) < 0 ==
         (SBORROW4(_DAT_c084097c,iVar1) !=
         SBORROW4(_DAT_c084097c - iVar1,(uint)(_DAT_c0840978 < uVar3)))) &&
       (((int)((iVar1 - _DAT_c084097c) - (uint)(uVar3 < _DAT_c0840978)) < 0 !=
         (SBORROW4(iVar1,_DAT_c084097c) !=
         SBORROW4(iVar1 - _DAT_c084097c,(uint)(uVar3 < _DAT_c0840978))) ||
        (0 < (int)(_DAT_c0840980 - uVar5))))) {
      uVar6 = 0xffffffea;
    }
    else {
      bVar8 = uStack_34 < 3;
      if (uStack_34 == 2) {
        bVar8 = uStack_38 < 0x25c17d04;
      }
      if (uStack_30 < 1000000000 && bVar8) {
        bVar8 = CARRY4(uVar3,_DAT_c0840968);
        _DAT_c0840968 = uVar3 + _DAT_c0840968;
        _DAT_c084096c = iVar1 + _DAT_c084096c + (uint)bVar8;
        uVar4 = 1000000000 << (_DAT_c0840924 - 0x20 & 0xff) |
                1000000000U >> (0x20 - _DAT_c0840924 & 0xff);
        uVar2 = uVar5 << (_DAT_c0840924 & 0xff);
        bVar8 = CARRY4(uVar2,_DAT_c0840928);
        _DAT_c0840928 = uVar2 + _DAT_c0840928;
        _DAT_c084092c =
             (((int)uVar5 >> 0x1f) << (_DAT_c0840924 & 0xff) |
              uVar5 << (_DAT_c0840924 - 0x20 & 0xff) | uVar5 >> (0x20 - _DAT_c0840924 & 0xff)) +
             _DAT_c084092c + bVar8;
        uVar2 = 1000000000 << (_DAT_c0840924 & 0xff);
        bVar8 = uVar4 <= _DAT_c084092c;
        if (_DAT_c084092c == uVar4) {
          bVar8 = uVar2 <= _DAT_c0840928;
        }
        if (bVar8) {
          do {
            bVar8 = _DAT_c0840928 < uVar2;
            _DAT_c0840928 = _DAT_c0840928 - uVar2;
            _DAT_c084092c = (_DAT_c084092c - uVar4) - (uint)bVar8;
            bVar8 = 0xfffffffe < _DAT_c0840968;
            _DAT_c0840968 = _DAT_c0840968 + 1;
            _DAT_c084096c = _DAT_c084096c + (uint)bVar8;
            bVar8 = uVar4 <= _DAT_c084092c;
            if (_DAT_c084092c == uVar4) {
              bVar8 = uVar2 <= _DAT_c0840928;
            }
          } while (bVar8);
        }
        uVar6 = 0;
        set_normalized_timespec64
                  (&uStack_38,_DAT_c084097c,_DAT_c0840978 - uVar3,
                   (_DAT_c084097c - iVar1) - (uint)(_DAT_c0840978 < uVar3),_DAT_c0840980 - uVar5,
                   (int)(_DAT_c0840980 - uVar5) >> 0x1f);
        tk_set_wall_to_mono(&DAT_c0840908,uStack_2c,uStack_38,uStack_34,uStack_30,uStack_2c);
      }
      else {
        uVar6 = 0xffffffea;
      }
    }
    timekeeping_update(&DAT_c0840908,7);
    _DAT_c0840900 = _DAT_c0840900 + 1;
    clock_was_set();
  }
  else {
    uVar6 = 0xffffffea;
  }
  return uVar6;
}
