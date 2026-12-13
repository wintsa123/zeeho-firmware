// 功能：功能未能确认；可见调用方 QDirModel::index。
// 名称：FUN_4194863e
// 地址：0x4194863e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194863e(int *param_1,int param_2)

{
  FUN_419485d4();
  return *param_1 + param_2 * 0x14 + *(int *)(*param_1 + 0xc);
}
