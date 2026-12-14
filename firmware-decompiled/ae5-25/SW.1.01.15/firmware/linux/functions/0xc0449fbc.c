// 功能：系统唤醒时恢复计时：读取持久时钟并核算休眠时长，更新墙上/单调时间与 TAI，恢复时钟源、clockevent、hrtimer 和 tick 状态。
// 名称：timekeeping_resume
// 地址：0xc0449fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timekeeping_resume(void)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r2;
  uint uVar5;
  int iVar6;
  uint extraout_r3;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  uint uStack_a0;
  uint uStack_9c;
  uint uStack_90;
  uint uStack_88;
  uint uStack_78;
  int iStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  puVar2 = _DAT_c0840908;
  DAT_c0840be8 = '\0';
  read_persistent_clock64(&uStack_68);
  clockevents_resume();
  clocksource_resume();
  disableIRQinterrupts();
  _DAT_c0840900 = _DAT_c0840900 + 1;
  lVar10 = (*(code *)*_DAT_c0840908)();
  uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
  if ((int)(puVar2[0x12] << 0x18) < 0) {
    bVar9 = uVar8 <= _DAT_c084091c;
    if (_DAT_c084091c == uVar8) {
      bVar9 = (uint)lVar10 <= _DAT_c0840918;
    }
    if (bVar9) goto LAB_c044a010;
    lVar1 = lVar10 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
    uStack_a0 = _DAT_c0840910 & (uint)lVar1;
    uStack_9c = _DAT_c0840914 & (uint)((ulonglong)lVar1 >> 0x20);
    uVar8 = puVar2[4];
    uVar3 = puVar2[5];
    __do_div64(0xffffffff,0xffffffff);
    bVar9 = uStack_9c <= extraout_r3;
    if (extraout_r3 == uStack_9c) {
      bVar9 = uStack_a0 <= extraout_r2;
    }
    if (bVar9) {
      lVar11 = 0;
      uVar5 = 0x20 - uVar3;
    }
    else {
      lVar11 = div64_u64(uStack_a0,uStack_9c);
      uVar5 = 0x20 - uVar3;
      uVar7 = uVar8 * extraout_r3 + (int)((ulonglong)uVar8 * (ulonglong)extraout_r2 >> 0x20);
      uStack_90 = (uint)((ulonglong)uVar8 * (ulonglong)extraout_r2);
      lVar1 = lVar11 * CONCAT44(extraout_r3,extraout_r2);
      uStack_88 = (uint)lVar1;
      bVar9 = uStack_a0 < uStack_88;
      uStack_a0 = uStack_a0 - uStack_88;
      uStack_9c = (uStack_9c - (int)((ulonglong)lVar1 >> 0x20)) - (uint)bVar9;
      lVar11 = lVar11 * CONCAT44(uVar7 >> (uVar3 & 0xff),
                                 uStack_90 >> (uVar3 & 0xff) | uVar7 << (uVar5 & 0xff) |
                                 uVar7 >> (uVar3 - 0x20 & 0xff));
    }
    uVar7 = uVar8 * uStack_9c + (int)((ulonglong)uStack_a0 * (ulonglong)uVar8 >> 0x20);
    lVar11 = lVar11 + CONCAT44(uVar7 >> (uVar3 & 0xff),
                               (uint)((ulonglong)uStack_a0 * (ulonglong)uVar8) >> (uVar3 & 0xff) |
                               uVar7 << (uVar5 & 0xff) | uVar7 >> (uVar3 - 0x20 & 0xff));
    uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20);
    ns_to_timespec64(&uStack_78,uVar4,(int)lVar11,uVar4);
    DAT_c0840be8 = '\x01';
    uStack_58 = uStack_78;
    iStack_54 = iStack_74;
    uStack_50 = uStack_70;
    uStack_4c = uStack_6c;
  }
  else {
LAB_c044a010:
    if (((int)((iStack_64 - _DAT_c0840bf4) - (uint)(uStack_68 < _DAT_c0840bf0)) < 0 ==
         (SBORROW4(iStack_64,_DAT_c0840bf4) !=
         SBORROW4(iStack_64 - _DAT_c0840bf4,(uint)(uStack_68 < _DAT_c0840bf0)))) &&
       ((iStack_60 = iStack_60 - _DAT_c0840bf8,
        (int)((_DAT_c0840bf4 - iStack_64) - (uint)(_DAT_c0840bf0 < uStack_68)) < 0 !=
        (SBORROW4(_DAT_c0840bf4,iStack_64) !=
        SBORROW4(_DAT_c0840bf4 - iStack_64,(uint)(_DAT_c0840bf0 < uStack_68))) || (0 < iStack_60))))
    {
      set_normalized_timespec64
                (&uStack_48,iStack_64,uStack_68 - _DAT_c0840bf0,
                 (iStack_64 - _DAT_c0840bf4) - (uint)(uStack_68 < _DAT_c0840bf0),iStack_60,
                 iStack_60 >> 0x1f);
      DAT_c0840be8 = '\x01';
      uStack_38 = uStack_48;
      iStack_34 = iStack_44;
      uStack_30 = uStack_40;
      uStack_2c = uStack_3c;
      uStack_58 = uStack_48;
      iStack_54 = iStack_44;
      uStack_50 = uStack_40;
      uStack_4c = uStack_3c;
    }
    else if (DAT_c0840be8 == '\0') goto LAB_c044a1ca;
  }
  if (((iStack_54 < 0) || (999999999 < uStack_50)) ||
     ((int)((2 - iStack_54) - (uint)(0x25c17d03 < uStack_58)) < 0 !=
      (SBORROW4(2,iStack_54) != SBORROW4(2 - iStack_54,(uint)(0x25c17d03 < uStack_58))))) {
    printk_deferred(&DAT_c07500ac);
  }
  else {
    bVar9 = CARRY4(uStack_58,_DAT_c0840968);
    _DAT_c0840968 = uStack_58 + _DAT_c0840968;
    uVar8 = uStack_50 << (_DAT_c0840924 & 0xff);
    _DAT_c084096c = iStack_54 + _DAT_c084096c + (uint)bVar9;
    bVar9 = CARRY4(uVar8,_DAT_c0840928);
    _DAT_c0840928 = uVar8 + _DAT_c0840928;
    _DAT_c084092c =
         (((int)uStack_50 >> 0x1f) << (_DAT_c0840924 & 0xff) |
          uStack_50 << (_DAT_c0840924 - 0x20 & 0xff) | uStack_50 >> (0x20 - _DAT_c0840924 & 0xff)) +
         _DAT_c084092c + bVar9;
    uVar3 = 1000000000 << (_DAT_c0840924 - 0x20 & 0xff) |
            1000000000U >> (0x20 - _DAT_c0840924 & 0xff);
    uVar8 = 1000000000 << (_DAT_c0840924 & 0xff);
    bVar9 = uVar3 <= _DAT_c084092c;
    if (_DAT_c084092c == uVar3) {
      bVar9 = uVar8 <= _DAT_c0840928;
    }
    if (bVar9) {
      iVar6 = _DAT_c084096c + (uint)(0xfffffffe < _DAT_c0840968);
      do {
        _DAT_c084096c = iVar6;
        _DAT_c0840968 = _DAT_c0840968 + 1;
        bVar9 = _DAT_c0840928 < uVar8;
        _DAT_c0840928 = _DAT_c0840928 - uVar8;
        _DAT_c084092c = (_DAT_c084092c - uVar3) - (uint)bVar9;
        bVar9 = uVar3 <= _DAT_c084092c;
        if (_DAT_c084092c == uVar3) {
          bVar9 = uVar8 <= _DAT_c0840928;
        }
        iVar6 = _DAT_c084096c + (uint)(0xfffffffe < _DAT_c0840968);
      } while (bVar9);
    }
    set_normalized_timespec64
              (&uStack_48,uVar3,_DAT_c0840978 - uStack_58,
               (_DAT_c084097c - iStack_54) - (uint)(_DAT_c0840978 < uStack_58),
               _DAT_c0840980 - uStack_50,(int)(_DAT_c0840980 - uStack_50) >> 0x1f);
    uStack_38 = uStack_48;
    iStack_34 = iStack_44;
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    tk_set_wall_to_mono(&DAT_c0840908,uStack_3c,uStack_48,iStack_44,uStack_40,uStack_3c);
    if ((int)((2 - iStack_54) - (uint)(0x25c17d03 < uStack_58)) < 0 ==
        (SBORROW4(2,iStack_54) != SBORROW4(2 - iStack_54,(uint)(0x25c17d03 < uStack_58)))) {
      uVar3 = (uint)((ulonglong)uStack_58 * 1000000000);
      uVar8 = uVar3 + uStack_50;
      iVar6 = iStack_54 * 1000000000 + (int)((ulonglong)uStack_58 * 1000000000 >> 0x20) +
              (uint)CARRY4(uVar3,uStack_50);
    }
    else {
      uVar8 = 0xffffffff;
      iVar6 = 0x7fffffff;
    }
    bVar9 = CARRY4(_DAT_c0840990,uVar8);
    _DAT_c0840990 = _DAT_c0840990 + uVar8;
    _DAT_c0840994 = iVar6 + _DAT_c0840994 + (uint)bVar9;
    tk_debug_account_sleep_time(&uStack_58);
  }
LAB_c044a1ca:
  DAT_c08008a8 = 0;
  _DAT_c08409f0 = 0;
  _DAT_c08409f4 = 0;
  _DAT_c0840918 = lVar10;
  _DAT_c0840948 = lVar10;
  timekeeping_update(&DAT_c0840908,6);
  _DAT_c0840900 = _DAT_c0840900 + 1;
  tick_resume();
  hrtimers_resume();
  return;
}
