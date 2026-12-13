// 功能：功能未能确认；可见调用方 QPluginLoader::load。
// 名称：FUN_4159731c
// 地址：0x4159731c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4159731c(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 2) {
    FUN_41596b80();
  }
  return *(int *)(param_1 + 0x34) == 0;
}
