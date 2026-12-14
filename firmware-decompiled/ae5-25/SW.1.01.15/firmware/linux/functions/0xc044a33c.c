// 功能：系统挂起前保存计时：读取持久时钟、核算休眠偏移、前推当前时间并刷新 timekeeper，备份时钟状态后挂起 tick、clocksource 与 clockevents。
// 名称：timekeeping_suspend
// 地址：0xc044a33c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 timekeeping_suspend(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;

  read_persistent_clock64(&DAT_c0840bf0);
  if ((_DAT_c0840bf4 != 0 || _DAT_c0840bf0 != 0) || (_DAT_c0840bf8 != 0)) {
    DAT_c0840c00 = '\x01';
  }
  disableIRQinterrupts();
  _DAT_c0840900 = _DAT_c0840900 + 1;
  timekeeping_forward_now_constprop_0();
  DAT_c08008a8 = 1;
  if (DAT_c0840c00 != '\0') {
    iVar4 = (_DAT_c0840928 >> (_DAT_c0840924 & 0xff) |
             _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff) |
            _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff)) - _DAT_c0840bf8;
    iVar5 = iVar4 >> 0x1f;
    set_normalized_timespec64
              (&uStack_38,iVar5,_DAT_c0840968 - _DAT_c0840bf0,
               (_DAT_c084096c - _DAT_c0840bf4) - (uint)(_DAT_c0840968 < _DAT_c0840bf0),iVar4,iVar5);
    uVar3 = uStack_2c;
    iVar4 = iStack_30;
    uVar2 = uStack_34;
    uVar1 = uStack_38;
    set_normalized_timespec64
              (&uStack_38,uStack_34,uStack_38 - _DAT_c0840c08,
               (uStack_34 - _DAT_c0840c0c) - (uint)(uStack_38 < _DAT_c0840c08),
               iStack_30 - _DAT_c0840c10,iStack_30 - _DAT_c0840c10 >> 0x1f);
    uVar6 = (int)uStack_34 >> 0x1f;
    if ((int)(((uVar6 ^ uStack_34) - uVar6) - (uint)((uVar6 ^ uStack_38) < uVar6)) <
        (int)(uint)((uVar6 ^ uStack_38) - uVar6 < 2)) {
      set_normalized_timespec64
                (&uStack_48,_DAT_c0840bf4,uStack_38 + _DAT_c0840bf0,
                 _DAT_c0840bf4 + uStack_34 + CARRY4(uStack_38,_DAT_c0840bf0),
                 iStack_30 + _DAT_c0840bf8,iStack_30 + _DAT_c0840bf8 >> 0x1f);
      uStack_38 = uStack_48;
      uStack_34 = uStack_44;
      iStack_30 = iStack_40;
      uStack_2c = uStack_3c;
      _DAT_c0840bf0 = uStack_48;
      _DAT_c0840bf4 = uStack_44;
      _DAT_c0840bf8 = iStack_40;
      _DAT_c0840bfc = uStack_3c;
    }
    else {
      _DAT_c0840c08 = uVar1;
      _DAT_c0840c0c = uVar2;
      _DAT_c0840c10 = iVar4;
      _DAT_c0840c14 = uVar3;
    }
  }
  timekeeping_update(&DAT_c0840908,2);
  _DAT_c0840c18 = _DAT_c0840908;
  _DAT_c0840c1c = _DAT_c084090c;
  _DAT_c0840c20 = _DAT_c0840910;
  _DAT_c0840c24 = _DAT_c0840914;
  _DAT_c0840c28 = _DAT_c0840918;
  _DAT_c0840c2c = _DAT_c084091c;
  _DAT_c0840c30 = _DAT_c0840920;
  _DAT_c0840c34 = _DAT_c0840924;
  _DAT_c0840c38 = _DAT_c0840928;
  _DAT_c0840c3c = _DAT_c084092c;
  _DAT_c0840c40 = _DAT_c0840930;
  _DAT_c0840c44 = _DAT_c0840934;
  _DAT_c08408c0 = (*(code *)*_DAT_c0840908)(_DAT_c0840908);
  _DAT_c0840c18 = (undefined4 *)&DAT_c0816700;
  update_fast_timekeeper(&DAT_c0840c18,&DAT_c0840a00);
  _DAT_c0840c18 = (undefined4 *)&DAT_c0816700;
  _DAT_c0840c1c = _DAT_c084093c;
  _DAT_c0840c20 = _DAT_c0840940;
  _DAT_c0840c24 = _DAT_c0840944;
  _DAT_c0840c28 = _DAT_c0840948;
  _DAT_c0840c2c = _DAT_c084094c;
  _DAT_c0840c30 = _DAT_c0840950;
  _DAT_c0840c34 = _DAT_c0840954;
  _DAT_c0840c38 = _DAT_c0840958;
  _DAT_c0840c3c = _DAT_c084095c;
  _DAT_c0840c40 = _DAT_c0840960;
  _DAT_c0840c44 = _DAT_c0840964;
  update_fast_timekeeper(&DAT_c0840c18,&DAT_c0840a80);
  _DAT_c0840900 = _DAT_c0840900 + 1;
  tick_suspend();
  clocksource_suspend();
  clockevents_suspend();
  return 0;
}
