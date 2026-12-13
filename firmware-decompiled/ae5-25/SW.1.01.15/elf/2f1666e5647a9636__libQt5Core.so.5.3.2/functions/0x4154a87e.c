// 功能：功能未能确认；检查条件 param_1 < 0x7ca。
// 名称：FUN_4154a87e
// 地址：0x4154a87e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4154a87e(uint param_1)

{
  if (param_1 < 0x7ca) {
    return false;
  }
  if (param_1 < 0x7eb) {
    return (bool)2;
  }
  if (param_1 < 0x7f4) {
    return (bool)4;
  }
  return param_1 == 0x7fa;
}
