// 功能：功能未能确认；可见调用方 QScroller::velocity。
// 名称：FUN_4198bbf4
// 地址：0x4198bbf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_4198bbf4(float param_1)

{
  if (param_1 < 0.0) {
    return 0xffffffff;
  }
  return (uint)(param_1 != 0.0);
}
