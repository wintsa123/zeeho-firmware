// 功能：功能未能确认；可见调用方 QFileSystemModel::size。
// 名称：FUN_4191c26a
// 地址：0x4191c26a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4191c26a(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*param_1 == 0) || (iVar1 = FUN_4191fc94(), iVar1 == 0)) {
    return 0;
  }
  uVar2 = FUN_4191fcc4(*param_1);
  return uVar2;
}
