// 功能：功能未能确认；检查条件 param_1 == 0x2b。
// 名称：FUN_00089d38
// 地址：0x89d38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00089d38(int param_1)

{
  uint uVar1;

  if ((param_1 - 0x41U & 0xff) < 0x1a) {
    return param_1 - 0x41U;
  }
  if (param_1 - 0x61U < 0x1a) {
    return param_1 - 0x47;
  }
  if (param_1 - 0x30U < 10) {
    return param_1 + 4;
  }
  if (param_1 == 0x2b) {
    return 0x3e;
  }
  if (param_1 == 0x2f) {
    return 0x3f;
  }
  if (param_1 == 0x3d) {
    uVar1 = 0x40;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
