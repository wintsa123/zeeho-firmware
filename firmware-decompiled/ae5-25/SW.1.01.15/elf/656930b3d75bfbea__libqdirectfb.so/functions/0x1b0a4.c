// 功能：功能未能确认；检查 param_2 与掩码 0x1000 按位与的结果是否为零。
// 名称：FUN_0001b0a4
// 地址：0x1b0a4
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b0a4(int param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_1 == 0x300c02) {
    return 0xd;
  }
  if (0x300c02 < param_1) {
    if (param_1 == 0x418c04) {
      if ((param_2 & 0x1000) == 0) {
        uVar1 = 5;
      }
      else {
        uVar1 = 6;
      }
      return uVar1;
    }
    if (0x418c04 < param_1) {
      if (param_1 == 0x4011040b) {
        uVar1 = 3;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_1 == 0x316918) {
      return 10;
    }
    if (param_1 == 0x400c03) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_1 != 0x211780) {
    if (0x211780 < param_1) {
      if (param_1 == 0x214612) {
        return 0xf;
      }
      if (param_1 == 0x300919) {
        uVar1 = 9;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_1 != 0x20079c) {
      if (param_1 == 0x200801) {
        return 7;
      }
      if (param_1 == 0x20061b) {
        uVar1 = 0xe;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
  }
  return 0xb;
}
