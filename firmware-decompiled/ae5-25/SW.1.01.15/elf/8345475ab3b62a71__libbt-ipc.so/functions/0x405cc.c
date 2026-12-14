// 功能：profile 位掩码到位指示编号的映射：把单一 profile 位（1..0x8000）转换为对应的 AT 指示编号。
// 名称：app_get_profile_indicate_id
// 地址：0x405cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 app_get_profile_indicate_id(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x80) {
    return 0x11;
  }
  if (param_1 < 0x81) {
    if (0x20 < param_1) {
      if (param_1 == 0x40) {
        uVar1 = 0x10;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 0;
    if (param_1 != 0) {
      switch(param_1) {
      case 1:
        return 8;
      case 2:
        return 0xb;
      default:
        return 0;
      case 4:
        return 0xc;
      case 8:
        return 0xd;
      case 0x10:
        return 0xe;
      case 0x20:
        return 0xf;
      }
    }
  }
  else {
    if (param_1 == 0x800) {
      return 0x15;
    }
    if (param_1 < 0x801) {
      if (param_1 == 0x200) {
        return 0x13;
      }
      if (param_1 == 0x400) {
        return 0x14;
      }
      if (param_1 == 0x100) {
        uVar1 = 0x12;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_1 != 0x4000) {
      if (param_1 == 0x8000) {
        uVar1 = 9;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    uVar1 = 10;
  }
  return uVar1;
}
