// 功能：功能未能确认；可见调用方 QString::startsWith。
// 名称：FUN_4150c784
// 地址：0x4150c784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4150c784(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return true;
  }
  return (undefined1 *)*param_1 == QArrayData::shared_null;
}
