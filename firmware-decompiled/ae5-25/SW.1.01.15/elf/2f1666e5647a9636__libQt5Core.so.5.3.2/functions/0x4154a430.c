// 功能：功能未能确认；检查条件 param_1 == 0x200d。
// 名称：FUN_4154a430
// 地址：0x4154a430
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4154a430(int param_1)

{
  if (param_1 == 0x200d) {
    return 0x12;
  }
  if (param_1 == 0x200c) {
    return 9;
  }
  if ((param_1 - 0x1000U & 0xffff) < 0x60) {
    return *(undefined4 *)(&DAT_41662070 + (param_1 - 0x1000U) * 4);
  }
  return 0;
}
