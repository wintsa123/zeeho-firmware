// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfac0a、0xfac09、0xfac04，返回处理结果。
// 名称：FUN_00037744
// 地址：0x37744
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00037744(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((int)(param_2 << 0x16) < 0) {
    return 0xfac0a;
  }
  if ((int)(param_2 << 0x17) < 0) {
    return 0xfac09;
  }
  if ((int)(param_2 << 0x1b) < 0) {
    uVar2 = 0xfac04;
    uVar1 = 0x50f204;
  }
  else {
    if ((int)(param_2 << 0x19) < 0) {
      return 0xfac08;
    }
    if ((int)(param_2 << 0x1c) < 0) {
      uVar2 = 0xfac02;
      uVar1 = 0x50f202;
    }
    else {
      if (-1 < (int)(param_2 << 0x1f)) {
        if ((int)(param_2 << 0x11) < 0) {
          return 0xfac07;
        }
        if ((int)(param_2 << 0x1a) < 0) {
          return 0xfac06;
        }
        if ((int)(param_2 << 0x14) < 0) {
          return 0xfac0b;
        }
        if ((int)(param_2 << 0x13) < 0) {
          return 0xfac0c;
        }
        uVar1 = 0;
        if ((param_2 & 0x2000) != 0) {
          uVar1 = 0xfac0d;
        }
        return uVar1;
      }
      uVar2 = 0xfac00;
      uVar1 = 0x50f200;
    }
  }
  if (param_1 == 2) {
    uVar1 = uVar2;
  }
  return uVar1;
}
