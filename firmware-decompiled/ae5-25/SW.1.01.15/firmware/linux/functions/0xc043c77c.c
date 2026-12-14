// 功能：追加续行到 printk continuation 缓冲：记录调用者与时间戳，若级别/调用者变化或缓冲将满则先 cont_flush，再把新文本拼入。
// 名称：cont_add
// 地址：0xc043c77c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 cont_add(undefined1 param_1,undefined1 param_2,uint param_3,void *param_4,size_t param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 auStack_98 [128];

  iVar2 = _DAT_c0839bc0;
  if (_DAT_c0839bc0 == 0) {
    if ((_DAT_c0839be8 != 0) || (0x3e0 < param_5)) {
      if ((int)((uint)DAT_c0839be0 << 0x1f) < 0) {
        return 0;
      }
      goto LAB_c043c80e;
    }
    _DAT_c0839bc8 = *(undefined4 *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 0xc);
    DAT_c0839bd8 = param_2;
    DAT_c0839bd9 = param_1;
    _DAT_c0839bd0 = sched_clock();
    _DAT_c0839bc4 = iVar2;
    DAT_c0839be0 = DAT_c0839be0 & 0xfe;
    _DAT_c0839bdc = param_3;
  }
  else {
    if ((int)((uint)DAT_c0839be0 << 0x1f) < 0) {
      return 0;
    }
    if ((_DAT_c0839be8 != 0) || (0x3e0 < _DAT_c0839bc0 + param_5)) {
LAB_c043c80e:
      cont_flush_part_0();
      return 0;
    }
  }
  mmiocpy((void *)(_DAT_c0839bc0 + -0x3f7c6820),param_4,param_5);
  _DAT_c0839bc0 = param_5 + _DAT_c0839bc0;
  if ((int)(param_3 << 0x1e) < 0) {
    _DAT_c0839bdc = _DAT_c0839bdc | 2;
    if ((int)((uint)DAT_c0839be0 << 0x1f) < 0) {
      return 1;
    }
    cont_flush_part_0();
  }
  uVar1 = _DAT_c0839bd0;
  if ((0x319 < _DAT_c0839bc0) && (-1 < (int)((uint)DAT_c0839be0 << 0x1f))) {
    cont_flush_part_0();
    uVar1 = _DAT_c0839bd0;
  }
  _DAT_c0839bd4 = (undefined4)((ulonglong)uVar1 >> 0x20);
  _DAT_c0839bd0 = (undefined4)uVar1;
  return 1;
}
