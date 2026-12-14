// 功能：设置系统墙上时间：校验 timespec64 合法性，停止计时并前推当前时间，计算新的 wall_to_mono 偏移后刷新 timekeeper 并调用 clock_was_set 通知用户态。
// 名称：do_settimeofday64
// 地址：0xc04498f0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 do_settimeofday64(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar1 = param_1[1];
  if (((int)uVar1 < 0) ||
     (999999999 < param_1[2] ||
      (int)((2 - uVar1) - (uint)(0x25c17d03 < *param_1)) < 0 !=
      (SBORROW4(2,uVar1) != SBORROW4(2 - uVar1,(uint)(0x25c17d03 < *param_1))))) {
    return 0xffffffea;
  }
  disableIRQinterrupts();
  _DAT_c0840900 = _DAT_c0840900 + 1;
  timekeeping_forward_now_constprop_0();
  uVar1 = *param_1;
  uVar3 = uVar1 - _DAT_c0840968;
  uVar5 = _DAT_c0840928 >> (_DAT_c0840924 & 0xff) | _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff) |
          _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff);
  iVar4 = (param_1[1] - _DAT_c084096c) - (uint)(uVar1 < _DAT_c0840968);
  if ((int)((_DAT_c084097c - iVar4) - (uint)(_DAT_c0840978 < uVar3)) < 0 ==
      (SBORROW4(_DAT_c084097c,iVar4) !=
      SBORROW4(_DAT_c084097c - iVar4,(uint)(_DAT_c0840978 < uVar3)))) {
    if ((int)((iVar4 - _DAT_c084097c) - (uint)(uVar3 < _DAT_c0840978)) < 0 !=
        (SBORROW4(iVar4,_DAT_c084097c) !=
        SBORROW4(iVar4 - _DAT_c084097c,(uint)(uVar3 < _DAT_c0840978)))) {
      uVar2 = 0xffffffea;
      goto LAB_c0449a40;
    }
    iVar4 = (uVar5 + _DAT_c0840980) - param_1[2];
    if (0 < iVar4) {
      uVar2 = 0xffffffea;
      goto LAB_c0449a40;
    }
  }
  else {
    iVar4 = (uVar5 + _DAT_c0840980) - param_1[2];
  }
  uVar3 = _DAT_c0840968 + _DAT_c0840978;
  set_normalized_timespec64
            (&uStack_48,uVar3,uVar3 - uVar1,
             ((_DAT_c084097c + _DAT_c084096c + CARRY4(_DAT_c0840968,_DAT_c0840978)) - param_1[1]) -
             (uint)(uVar3 < uVar1),iVar4,iVar4 >> 0x1f);
  uVar2 = 0;
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  tk_set_wall_to_mono(&DAT_c0840908,uStack_3c,uStack_48,uStack_44,uStack_40,uStack_3c);
  _DAT_c0840968 = *param_1;
  _DAT_c084096c = param_1[1];
  uVar1 = param_1[2];
  _DAT_c0840928 = uVar1 << (_DAT_c0840924 & 0xff);
  _DAT_c084092c =
       ((int)uVar1 >> 0x1f) << (_DAT_c0840924 & 0xff) | uVar1 << (_DAT_c0840924 - 0x20 & 0xff) |
       uVar1 >> (0x20 - _DAT_c0840924 & 0xff);
LAB_c0449a40:
  timekeeping_update(&DAT_c0840908,7);
  _DAT_c0840900 = _DAT_c0840900 + 1;
  clock_was_set();
  return uVar2;
}
