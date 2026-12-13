// 功能：功能未能确认；可见调用方 QFileSystemModel::hasChildren。
// 名称：FUN_4191c288
// 地址：0x4191c288
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4191c288(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_418cd85a(param_2);
  if (iVar1 == 0) {
    param_1 = param_1 + 0xc4;
  }
  else {
    param_1 = *(int *)(param_2 + 8);
  }
  return param_1;
}
