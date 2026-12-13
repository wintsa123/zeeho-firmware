// 功能：功能未能确认；可见调用方 QFileInfo::absolutePath。
// 名称：FUN_41573754
// 地址：0x41573754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41573754(int *param_1)

{
  if (*(int *)(*param_1 + 4) == 0) {
    return *(int *)(param_1[1] + 4) == 0;
  }
  return false;
}
