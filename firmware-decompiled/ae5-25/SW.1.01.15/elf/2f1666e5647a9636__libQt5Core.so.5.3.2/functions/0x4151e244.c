// 功能：功能未能确认；检查条件 param_1 < 0x62。
// 名称：FUN_4151e244
// 地址：0x4151e244
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4151e244(uint param_1)

{
  uint uVar1;

  if (param_1 < 0x62) {
    if (0x54 < param_1) {
      return 0x55;
    }
    if (0x47 < param_1) {
      return 0x48;
    }
    if (param_1 < 0x3b) {
      if (param_1 < 0x2e) {
        uVar1 = 0x21;
      }
      else {
        uVar1 = 0x2e;
      }
      return uVar1;
    }
    param_1 = 0x3b;
  }
  return param_1;
}
