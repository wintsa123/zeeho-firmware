// 功能：adjtimex 系统调用主流程：校验 timex、按 ADJ_SETOFFSET 注入偏移、读取当前墙上时间、执行 __do_adjtimex 更新 TAI 并刷新 timekeeping 与 CMOS 同步定时器。
// 名称：do_adjtimex
// 地址：0xc044b0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int do_adjtimex(int *param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uStack_40;
  int iStack_3c;
  int iStack_34;
  int iStack_30;
  int iStack_2c;

  iVar3 = ntp_validate_timex();
  lVar1 = CONCAT44(_DAT_c084099c,_DAT_c0840998);
  if (iVar3 == 0) {
    if (*param_1 << 0x17 < 0) {
      iStack_30 = param_1[9];
      iStack_2c = param_1[10];
      if (-1 < *param_1 << 0x12) {
        iStack_2c = iStack_2c * 1000;
      }
      iVar3 = timekeeping_inject_offset(&iStack_30);
      lVar1 = CONCAT44(_DAT_c084099c,_DAT_c0840998);
      if (iVar3 != 0) goto LAB_c044b1b0;
    }
    iVar3 = __getnstimeofday64(&iStack_30);
    if (iVar3 != 0) {
      warn_slowpath_null("kernel/time/timekeeping.c",0x2c4);
    }
    iVar2 = _DAT_c08409a0;
    disableIRQinterrupts();
    _DAT_c0840900 = _DAT_c0840900 + 1;
    iStack_34 = _DAT_c08409a0;
    iVar3 = __do_adjtimex(param_1,&iStack_30,&iStack_34);
    if (iVar2 != iStack_34) {
      _DAT_c08409a0 = iStack_34;
      _DAT_c0840998 = (longlong)iStack_34 * 1000000000 + CONCAT44(_DAT_c084098c,_DAT_c0840988);
      timekeeping_update(&DAT_c0840908,6);
    }
    ntp_get_next_leap(&uStack_40);
    _DAT_c08409b0 = uStack_40;
    _DAT_c08409b4 = iStack_3c;
    if (iStack_3c != 0x7fffffff || uStack_40 != 0xffffffff) {
      _DAT_c08409b0 = uStack_40 - _DAT_c0840988;
      _DAT_c08409b4 = (iStack_3c - _DAT_c084098c) - (uint)(uStack_40 < _DAT_c0840988);
    }
    _DAT_c0840900 = _DAT_c0840900 + 1;
    if (iVar2 != iStack_34) {
      clock_was_set();
    }
    ntp_notify_cmos_timer();
    lVar1 = _DAT_c0840998;
  }
LAB_c044b1b0:
  _DAT_c084099c = (undefined4)((ulonglong)lVar1 >> 0x20);
  _DAT_c0840998 = (undefined4)lVar1;
  return iVar3;
}
