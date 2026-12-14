// 功能：把 timekeeper 从上次 cycle_last 到现在经过的时钟周期折算为纳秒并累加到当前时间，处理秒进位后更新 cycle_last，供时间调整前同步使用。
// 名称：timekeeping_forward_now.constprop.0
// 地址：0xc04497a0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void timekeeping_forward_now_constprop_0(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  _DAT_c0840948 = (*(code *)*_DAT_c0840908)();
  lVar2 = _DAT_c0840948 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
  uVar6 = (uint)lVar2 & _DAT_c0840910;
  lVar1 = (ulonglong)_DAT_c0840920 * (ulonglong)uVar6;
  uVar5 = (uint)lVar1;
  uVar7 = (uint)((ulonglong)lVar2 >> 0x20) & _DAT_c0840914;
  _DAT_c0840918 = (int)_DAT_c0840948;
  bVar8 = CARRY4(uVar5,_DAT_c0840928);
  _DAT_c0840928 = uVar5 + _DAT_c0840928;
  uVar5 = 1000000000 << (_DAT_c0840924 & 0xff);
  _DAT_c084092c = _DAT_c0840920 * uVar7 + (int)((ulonglong)lVar1 >> 0x20) + _DAT_c084092c + bVar8;
  uVar4 = 1000000000 << (_DAT_c0840924 - 0x20 & 0xff) | 1000000000U >> (0x20 - _DAT_c0840924 & 0xff)
  ;
  bVar8 = uVar4 <= _DAT_c084092c;
  if (_DAT_c084092c == uVar4) {
    bVar8 = uVar5 <= _DAT_c0840928;
  }
  _DAT_c084091c = (int)((ulonglong)_DAT_c0840948 >> 0x20);
  if (bVar8) {
    iVar3 = _DAT_c084096c + (uint)(0xfffffffe < _DAT_c0840968);
    do {
      _DAT_c084096c = iVar3;
      _DAT_c0840968 = _DAT_c0840968 + 1;
      bVar8 = _DAT_c0840928 < uVar5;
      _DAT_c0840928 = _DAT_c0840928 - uVar5;
      _DAT_c084092c = (_DAT_c084092c - uVar4) - (uint)bVar8;
      bVar8 = uVar4 <= _DAT_c084092c;
      if (_DAT_c084092c == uVar4) {
        bVar8 = uVar5 <= _DAT_c0840928;
      }
      iVar3 = _DAT_c084096c + (uint)(0xfffffffe < _DAT_c0840968);
    } while (bVar8);
  }
  lVar1 = (ulonglong)_DAT_c0840950 * (ulonglong)uVar6;
  uVar5 = _DAT_c0840950 * uVar7 + (int)((ulonglong)lVar1 >> 0x20);
  uVar4 = (uint)lVar1 >> (_DAT_c0840954 & 0xff) | uVar5 << (0x20 - _DAT_c0840954 & 0xff) |
          uVar5 >> (_DAT_c0840954 - 0x20 & 0xff);
  uVar6 = uVar4 + _DAT_c08409c0;
  iVar3 = (uVar5 >> (_DAT_c0840954 & 0xff)) +
          ((int)_DAT_c08409c0 >> 0x1f) + (uint)CARRY4(uVar4,_DAT_c08409c0);
  bVar8 = iVar3 == 0;
  if (iVar3 == 0) {
    bVar8 = uVar6 < 1000000000;
  }
  if (bVar8) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      bVar8 = 999999999 < uVar6;
      uVar6 = uVar6 + 0xc4653600;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + (uint)bVar8 + -1;
      bVar8 = iVar3 == 0;
      if (iVar3 == 0) {
        bVar8 = uVar6 < 1000000000;
      }
    } while (!bVar8);
  }
  bVar8 = CARRY4(_DAT_c08409b8,uVar5);
  _DAT_c08409c0 = uVar6;
  _DAT_c08409b8 = _DAT_c08409b8 + uVar5;
  _DAT_c08409bc = _DAT_c08409bc + (uint)bVar8;
  return;
}
