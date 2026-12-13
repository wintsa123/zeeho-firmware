// 功能：功能未能确认；可见调用方 QVariant::toDate。
// 名称：FUN_415b19e4
// 地址：0x415b19e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b19e4(undefined4 *param_1)

{
  if ((int)((uint)*(byte *)((int)param_1 + 0xb) << 0x19) < 0) {
    param_1 = *(undefined4 **)*param_1;
  }
  return (int)param_1;
}
