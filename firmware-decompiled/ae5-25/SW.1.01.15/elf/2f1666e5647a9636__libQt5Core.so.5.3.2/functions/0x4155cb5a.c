// 功能：功能未能确认；可见调用方 QProcessEnvironment::remove。
// 名称：FUN_4155cb5a
// 地址：0x4155cb5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155cb5a(int *param_1)

{
  if (*(uint *)(*param_1 + 8) < 2) {
    return;
  }
  FUN_4155b0d4();
  return;
}
