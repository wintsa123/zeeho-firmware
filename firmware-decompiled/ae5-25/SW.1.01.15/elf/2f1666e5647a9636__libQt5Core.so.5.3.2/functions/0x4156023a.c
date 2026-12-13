// 功能：功能未能确认；可见调用方 QTemporaryFile::open。
// 名称：FUN_4156023a
// 地址：0x4156023a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4156023a(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 4) + 0x50) == 0) {
    return *(int *)(*(int *)(param_1 + 4) + 0x58) != -1;
  }
  return true;
}
