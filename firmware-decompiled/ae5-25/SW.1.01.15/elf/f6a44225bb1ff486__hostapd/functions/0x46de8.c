// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfac08、0xfac02、0xfac01，返回处理结果。
// 名称：FUN_00046de8
// 地址：0x46de8
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00046de8(uint param_1)

{
  undefined4 uVar1;
  bool bVar2;

  if (param_1 == 0x40) {
    return 0xfac08;
  }
  if (param_1 < 0x41) {
    if (param_1 == 8) {
      return 0xfac02;
    }
    if (param_1 < 9) {
      if (param_1 == 2) {
        return 0xfac01;
      }
      bVar2 = param_1 == 4;
      uVar1 = 0xfac05;
    }
    else {
      bVar2 = param_1 == 0x10;
      uVar1 = 0xfac04;
    }
  }
  else {
    if (param_1 == 0x200) {
      return 0xfac0a;
    }
    if (param_1 == 0x4000) {
      return 0xfac07;
    }
    bVar2 = param_1 == 0x100;
    uVar1 = 0xfac09;
  }
  if (!bVar2) {
    uVar1 = 0;
  }
  return uVar1;
}
