// 功能：功能未能确认；可见调用方 QProcess::waitForReadyRead。
// 名称：FUN_4155c8c2
// 地址：0x4155c8c2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4155c8c2(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 0) {
    return *(int *)(param_1 + 8) == 0;
  }
  return false;
}
