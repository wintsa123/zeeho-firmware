// 功能：处理 KDGKBLED/KDSKBLED：查询或设置 VC 键盘 LED 标志字节，更新后调用 setledstate 并调度键盘 tasklet。
// 名称：vt_do_kdskled
// 地址：0xc055e398
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vt_do_kdskled(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte in_Q;
  undefined1 auStack_90 [128];

  param_1 = param_1 * 5;
  if (param_2 == 0x4b64) {
    disableIRQinterrupts();
    uVar1 = __put_user_1(param_3,*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) + -1,
                         ((byte)(&DAT_c084833e)[param_1] & 0x1f) >> 1 |
                         ((byte)(&DAT_c084833f)[param_1] & 0xf) << 4);
    return uVar1;
  }
  if (param_2 < 0x4b65) {
    if (param_2 == 0x4b31) {
      uVar1 = __put_user_1(param_3,*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) + -1,
                           (undefined1)DAT_c081dc28);
      return uVar1;
    }
    if (param_2 != 0x4b32) {
      return 0xfffffdfd;
    }
    if (param_4 != 0) {
      setledstate();
      return 0;
    }
  }
  else {
    if (param_2 != 0x4b65) {
      return 0xfffffdfd;
    }
    if (param_4 != 0) {
      if ((param_3 & 0xffffff88) != 0) {
        return 0xffffffea;
      }
      disableIRQinterrupts();
      (&DAT_c084833e)[param_1] = (&DAT_c084833e)[param_1] & 0xe1 | (byte)((param_3 & 7) << 1);
      (&DAT_c084833f)[param_1] = (&DAT_c084833f)[param_1] & 0xf0 | (byte)(param_3 >> 4) & 0xf;
      disableIRQinterrupts();
      uVar2 = DAT_c081dc30 | 1;
      iVar3 = DAT_c081dc30 << 0x1f;
      DAT_c081dc30 = uVar2;
      if (-1 < iVar3) {
        __tasklet_schedule(&DAT_c081dc2c,uVar2,
                           (uint)(byte)((param_3 >> 4 == 0) << 3 | ((param_3 >> 3 & 1) != 0) << 2 |
                                       in_Q) << 0x1b);
      }
      return 0;
    }
  }
  return 0xffffffff;
}
