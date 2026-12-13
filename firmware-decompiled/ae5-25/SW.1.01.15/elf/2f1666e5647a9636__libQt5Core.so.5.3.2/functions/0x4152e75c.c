// 功能：功能未能确认；检查 param_1 与掩码 0xff00 按位与的结果是否为零。
// 名称：FUN_4152e75c
// 地址：0x4152e75c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4152e75c(uint param_1)

{
  uint uVar1;

  if (0xff < param_1) {
    if ((param_1 & 0xffff) == param_1 >> 0x10) {
      uVar1 = param_1 & 0xff;
      if ((param_1 & 0xff00) == 0) {
        return uVar1 | 0x1000;
      }
      if (uVar1 == 0) {
        return (param_1 & 0xffff) >> 8 | 0x2000;
      }
      if ((param_1 & 0xff00) == (param_1 & 0xff) * 0x100) {
        return uVar1 | 0x3000;
      }
    }
    if ((param_1 & 0xffff0000) == 0) {
      param_1 = param_1 << 0x10;
      uVar1 = 0x18;
    }
    else if ((param_1 & 0xff000000) == 0) {
      param_1 = param_1 << 8;
      uVar1 = 0x10;
    }
    else {
      uVar1 = 8;
    }
    if ((param_1 & 0xf0000000) == 0) {
      param_1 = param_1 << 4;
      uVar1 = uVar1 + 4;
    }
    if ((param_1 & 0xc0000000) == 0) {
      param_1 = param_1 << 2;
      uVar1 = uVar1 + 2;
    }
    if (-1 < (int)param_1) {
      param_1 = param_1 << 1;
      uVar1 = uVar1 + 1;
    }
    if ((param_1 & 0xffffff) == 0) {
      return (uVar1 & 1) << 7 |
             (uVar1 & 0x10) << 0x16 | (uVar1 & 0xe) << 0xb | (param_1 & 0x7fffffff) >> 0x18;
    }
    param_1 = 0x80000000;
  }
  return param_1;
}
