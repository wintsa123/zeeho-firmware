// 功能：功能未能确认；可见调用方 QThreadStorageData::get。
// 名称：FUN_414e14e4
// 地址：0x414e14e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414e14e4(int *param_1,int param_2)

{
  FUN_414e14b4();
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 4;
}
